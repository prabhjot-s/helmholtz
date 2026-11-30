# Adds /*fieldName*/ after "+ 0xNNN)" inside functions that lie in a form's code range.
import sys, re, os, glob
dec, fields, methods, forms, out = sys.argv[1:6]
ft = {}; cur = None
for l in open(fields):
    if l.startswith('=='): cur = l.split()[1]; ft[cur] = {}
    else:
        p = l.split(); ft[cur][int(p[0], 16)] = p[1]
addr = {}
for l in open(methods):
    a, ns = l.split(); 
    for n in ns.split('|'): addr.setdefault(n, []).append(int(a, 16))
ranges = {}
for f in glob.glob(os.path.join(forms, '*.lfm')):
    cls = os.path.basename(f)[:-4]
    hs = re.findall(r'On\w+ = (\w+)', open(f).read())
    xs = [addr[h][0] for h in set(hs) if h in addr and len(addr[h]) == 1]
    if xs: ranges[cls] = (min(xs), max(xs))
# widen each range to the start of the next form's range
order = sorted(ranges.items(), key=lambda kv: kv[1][0])
spans = []
for i, (c, (lo, hi)) in enumerate(order):
    nxt = order[i + 1][1][0] if i + 1 < len(order) else hi + 0x3000
    spans.append((lo - 0x200, nxt, c))
for lo, hi, c in spans: print('%-22s %06x-%06x' % (c, lo, hi), file=sys.stderr)
src = open(dec).read()
parts = re.split(r'(?m)^(?=//==== )', src)
res = []
for p in parts:
    m = re.match(r'//==== ([0-9a-f]+)', p)
    if m:
        a = int(m.group(1), 16); cls = next((c for lo, hi, c in spans if lo <= a < hi), None)
        if cls and cls in ft:
            tab = ft[cls]
            p = re.sub(r'(\+ 0x([0-9a-f]+))\)', lambda mm: mm.group(1) + ('/*' + tab[int(mm.group(2), 16)] + '*/' if int(mm.group(2), 16) in tab else '') + ')', p)
            p = p.replace('//==== ' + m.group(1), '//==== ' + m.group(1), 1).replace('\n', '  // in ' + cls + '\n', 1)
    res.append(p)
open(out, 'w').write(''.join(res))
