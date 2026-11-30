# Published field tables (offset -> component name) from FPC 3.0 i386 VMTs.
import sys, struct
exe = open(sys.argv[1], 'rb').read()
pe = struct.unpack_from('<I', exe, 0x3c)[0]; nsec = struct.unpack_from('<H', exe, pe + 6)[0]; opt = struct.unpack_from('<H', exe, pe + 20)[0]
base = struct.unpack_from('<I', exe, pe + 24 + 28)[0]; secs = []
for i in range(nsec):
    o = pe + 24 + opt + i * 40; vs, va, rs, ro = struct.unpack_from('<IIII', exe, o + 8); secs.append((va, vs, ro, rs))
def off(v):
    for va, vs, ro, rs in secs:
        if base + va <= v < base + va + rs: return v - base - va + ro
vmts = [l.split() for l in open(sys.argv[2])]
out = open(sys.argv[3], 'w')
for a, cls in vmts:
    v = off(int(a, 16))
    if v is None: continue
    ft = struct.unpack_from('<I', exe, v + 24)[0]
    if not ft or off(ft) is None: continue
    p = off(ft); n = struct.unpack_from('<H', exe, p)[0]
    if n == 0 or n > 2000: continue
    ctab = off(struct.unpack_from('<I', exe, p + 2)[0])
    p += 6; rows = []
    for i in range(n):
        fo, ci = struct.unpack_from('<IH', exe, p); ln = exe[p + 6]; name = exe[p + 7:p + 7 + ln].decode('latin1')
        typ = ''
        if ctab is not None:
            cp = struct.unpack_from('<I', exe, ctab + 2 + 4 * ci)[0]
            # pointer to the class reference (VMT pointer)
            q = off(cp)
            if q is not None:
                vm = off(struct.unpack_from('<I', exe, q)[0]) if struct.unpack_from('<I', exe, q)[0] else None
                if vm is not None:
                    cn = off(struct.unpack_from('<I', exe, vm + 12)[0])
                    if cn is not None: typ = exe[cn + 1:cn + 1 + exe[cn]].decode('latin1')
        rows.append((fo, name, typ)); p += 7 + ln
    out.write('== %s %s\n' % (cls, a))
    for fo, name, typ in rows: out.write('  0x%x %s %s\n' % (fo, name, typ))
