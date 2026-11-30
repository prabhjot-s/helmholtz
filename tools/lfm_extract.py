import sys, struct, re, os, math
def pq(t):
    out = []; inq = False
    for ch in t:
        if 32 <= ord(ch) < 127 and ch != "'":
            if not inq: out.append("'"); inq = True
            out.append(ch)
        elif ch == "'":
            if not inq: out.append("'"); inq = True
            out.append("''")
        else:
            if inq: out.append("'"); inq = False
            out.append('#%d' % ord(ch))
    if inq: out.append("'")
    return ''.join(out) or "''"
RAW = open(sys.argv[1], 'rb').read(); out = sys.argv[2]
def gather(p):
    buf = b''
    while True:
        cp, es, rc, ln = struct.unpack_from('<HHiI', RAW, p - 12)
        if es != 1 or rc != -1: break
        buf += RAW[p:p+ln]; q = p + ln + 1
        nxt = None
        for a in (4, 8, 16):
            h = (q + a - 1) // a * a
            c2, e2, r2, l2 = struct.unpack_from('<HHiI', RAW, h)
            if e2 == 1 and r2 == -1 and l2 < 100000: nxt = h + 12; break
        if nxt is None or RAW[nxt:nxt+4] == b'TPF0': break
        p = nxt
    return buf
d = b''
def ext80(b):
    mant = int.from_bytes(b[:8], 'little'); se = int.from_bytes(b[8:10], 'little')
    s = -1 if se & 0x8000 else 1; e = se & 0x7fff
    if e == 0 and mant == 0: return 0.0
    return s * mant * 2.0 ** (e - 16383 - 63)
class R:
    def __init__(s, p): s.p = p
    def b(s): v = d[s.p]; s.p += 1; return v
    def ss(s): n = s.b(); v = d[s.p:s.p+n]; s.p += n; return v.decode('latin1')
    def i(s, f, n): v = struct.unpack_from(f, d, s.p)[0]; s.p += n; return v
def val(r, ind):
    t = r.b()
    if t == 0: return 'nil?'
    if t == 1:
        items = []
        while d[r.p] != 0: items.append(val(r, ind + 2))
        r.p += 1; return '(' + ' '.join(items) + ')'
    if t == 2: return str(r.i('<b', 1))
    if t == 3: return str(r.i('<h', 2))
    if t == 4: return str(r.i('<i', 4))
    if t == 19: return str(r.i('<q', 8))
    if t == 5: v = ext80(d[r.p:r.p+10]); r.p += 10; return repr(v)
    if t == 15: return repr(r.i('<f', 4))
    if t in (6,): return pq(r.ss())
    if t == 7: return r.ss()
    if t == 8: return 'False'
    if t == 9: return 'True'
    if t == 10: n = r.i('<i', 4); h = d[r.p:r.p+n].hex(); r.p += n; return '{' + h + '}'
    if t == 11:
        xs = []
        while True:
            s = r.ss()
            if not s: break
            xs.append(s)
        return '[' + ', '.join(xs) + ']'
    if t in (12, 20): n = r.i('<i', 4); v = d[r.p:r.p+n]; r.p += n; return pq(v.decode('utf8', 'replace'))
    if t in (18, 21): n = r.i('<i', 4); v = d[r.p:r.p+2*n]; r.p += 2*n; return pq(v.decode('utf-16le'))
    if t == 13: return 'nil'
    if t == 14:
        items = []
        while d[r.p] != 0:
            pre = ''
            if d[r.p] in (2,3,4): pre = '[' + val(r, ind) + ']'
            assert r.b() == 1
            props = []
            while d[r.p] != 0:
                n = r.ss(); props.append(' ' * (ind + 4) + n + ' = ' + val(r, ind + 4))
            r.p += 1
            items.append(' ' * (ind + 2) + 'item' + pre + '\n' + '\n'.join(props) + '\n' + ' ' * (ind + 2) + 'end')
        r.p += 1
        return '<\n' + '\n'.join(items) + '>'
    if t == 16: v = r.i('<q', 8) / 10000; return str(v)
    if t == 17: return repr(r.i('<d', 8))
    raise Exception('bad type %d at %x' % (t, r.p))
def comp(r, ind):
    pre = ''
    if d[r.p] & 0xF0 == 0xF0:
        f = r.b()
        if f & 2: pre = ' [%s]' % val(r, ind)
    cls = r.ss(); name = r.ss()
    lines = [' ' * ind + 'object %s: %s%s' % (name, cls, pre)]
    while d[r.p] != 0:
        n = r.ss(); v = val(r, ind + 2)
        if v.startswith('{') and len(v) > 200:
            fn = '%s.%s.%s.bin' % (CUR, name, n); os.makedirs(os.path.join(out, 'bin'), exist_ok=True)
            open(os.path.join(out, 'bin', fn), 'wb').write(bytes.fromhex(v[1:-1])); v = '{@bin/%s}' % fn
        lines.append(' ' * (ind + 2) + n + ' = ' + v)
    r.p += 1
    while d[r.p] != 0: lines += comp(r, ind + 2)
    r.p += 1
    lines.append(' ' * ind + 'end')
    return lines
os.makedirs(out, exist_ok=True)
for m in re.finditer(b'TPF0', RAW):
    d = gather(m.start())
    if len(d) < 16: continue
    n0 = d[4]; CUR = d[5:5+n0].decode()
    r = R(4)
    try:
        ls = comp(r, 0)
    except Exception as e:
        print('fail', hex(m.start()), e); continue
    nm = ls[0].split(':')[1].strip().split(' ')[0] if ls[0].split(':')[1].strip() else ''
    if not nm: continue
    open(os.path.join(out, nm + '.lfm'), 'w').write('\n'.join(ls) + '\n')
    print(nm, len(ls), hex(m.start()), hex(r.p))
