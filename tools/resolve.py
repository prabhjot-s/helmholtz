import sys, re, struct
exe = open(sys.argv[1], 'rb').read(); src = open(sys.argv[2]).read()
pe = struct.unpack_from('<I', exe, 0x3c)[0]; nsec = struct.unpack_from('<H', exe, pe + 6)[0]; opt = struct.unpack_from('<H', exe, pe + 20)[0]
base = struct.unpack_from('<I', exe, pe + 24 + 28)[0]; secs = []
for i in range(nsec):
    o = pe + 24 + opt + i * 40; vs, va, rs, ro = struct.unpack_from('<IIII', exe, o + 8); secs.append((va, vs, ro, rs))
def rd(v, n):
    for va, vs, ro, rs in secs:
        if base + va <= v < base + va + rs: o = v - base - va + ro; return exe[o:o+n]
def ext(b):
    m = int.from_bytes(b[:8], 'little'); se = int.from_bytes(b[8:10], 'little'); e = se & 0x7fff
    if e == 0 and m == 0: return 0.0
    return (-1 if se & 0x8000 else 1) * m * 2.0 ** (e - 16383 - 63)
def fmt(x): return repr(float('%.15g' % x))
def c28(m):
    b = rd(int(m.group(3), 16), 10)
    return '(' + fmt(ext(b)) + ')' if b else m.group(0)
src = re.sub(r'\(float10\)CONCAT28\(DAT_([0-9a-f]+),CONCAT44\(DAT_([0-9a-f]+),DAT_([0-9a-f]+)\)\)', c28, src)
src = re.sub(r'CONCAT28\(DAT_([0-9a-f]+),CONCAT44\(DAT_([0-9a-f]+),DAT_([0-9a-f]+)\)\)', c28, src)
def dd(m):
    a = int(m.group(1), 16); b = rd(a, 10)
    if not b: return m.group(0)
    d = struct.unpack('<d', b[:8])[0]; f = struct.unpack('<f', b[:4])[0]; x = ext(b)
    cands = []
    if 1e-12 < abs(x) < 1e12: cands.append('ext ' + fmt(x))
    if 1e-12 < abs(d) < 1e12: cands.append('dbl ' + fmt(d))
    if 1e-12 < abs(f) < 1e12: cands.append('flt ' + fmt(f))
    return m.group(0) + ('/*' + ' | '.join(cands) + '*/' if cands else '')
src = re.sub(r'_DAT_([0-9a-f]{8})\b', dd, src)
open(sys.argv[3], 'w').write(src)
