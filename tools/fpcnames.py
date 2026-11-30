import sys, struct, re
d = open(sys.argv[1], 'rb').read()
pe = struct.unpack_from('<I', d, 0x3c)[0]
nsec = struct.unpack_from('<H', d, pe + 6)[0]; opt = struct.unpack_from('<H', d, pe + 20)[0]
base = struct.unpack_from('<I', d, pe + 24 + 28)[0]
secs = []
for i in range(nsec):
    o = pe + 24 + opt + i * 40
    name = d[o:o+8].rstrip(b'\0').decode(); vs, va, rs, ro = struct.unpack_from('<IIII', d, o + 8)
    secs.append((name, va, vs, ro, rs))
def off2va(o):
    for n, va, vs, ro, rs in secs:
        if ro <= o < ro + rs: return base + va + o - ro
def va2off(v):
    for n, va, vs, ro, rs in secs:
        if base + va <= v < base + va + max(vs, rs): return v - base - va + ro
code = [s for s in secs if s[0] == '.text'][0]
def is_code(v): return base + code[1] <= v < base + code[1] + code[2]
# index all dwords that point into the image
ptrs = {}
for o in range(0, len(d) - 4, 4):
    v = struct.unpack_from('<I', d, o)[0]
    if base <= v < base + 0x400000: ptrs.setdefault(v, []).append(o)
names = {}
# published methods: {PShortString, CodePointer}
for v, locs in ptrs.items():
    o = va2off(v)
    if o is None or o >= len(d): continue
    n = d[o]
    if not (3 <= n < 64): continue
    s = d[o+1:o+1+n]
    if not re.fullmatch(rb'[A-Za-z_][A-Za-z0-9_]*', s): continue
    for l in locs:
        if l + 8 > len(d): continue
        c = struct.unpack_from('<I', d, l + 4)[0]
        if is_code(c): names.setdefault(c, set()).add(s.decode())
# VMT class names: vmtClassName at VMT+12 (i386: size, -size, parent, classname)
classes = {}
for v, locs in ptrs.items():
    o = va2off(v)
    if o is None or o >= len(d): continue
    n = d[o]
    if not (2 <= n < 64): continue
    s = d[o+1:o+1+n]
    if not re.fullmatch(rb'T[A-Za-z0-9_]+', s): continue
    for l in locs:
        if l >= 12:
            sz, nsz = struct.unpack_from('<ii', d, l - 12)
            if sz > 0 and sz == -nsz and sz < 100000: classes[off2va(l - 12)] = s.decode()
print('methods', len(names), 'classes', len(classes), file=sys.stderr)
with open(sys.argv[2], 'w') as f:
    for c, ns in sorted(names.items()):
        f.write('%08x %s\n' % (c, '|'.join(sorted(ns))))
with open(sys.argv[3], 'w') as f:
    for c, n in sorted(classes.items()): f.write('%08x %s\n' % (c, n))
