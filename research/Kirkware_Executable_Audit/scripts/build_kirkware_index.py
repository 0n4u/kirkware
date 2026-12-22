from pathlib import Path
import csv, re, json, hashlib, collections
ROOT=Path('/mnt/data')
OUT=ROOT/'Kirkware_Executable_Audit'
FUNCS=ROOT/'decompile_extracted/decompile/ghidra-export/functions.csv'
XREFS=ROOT/'decompile_extracted/decompile/ghidra-export/string-xrefs.csv'
ASM=ROOT/'Kirkware_Recovery_Workbench/asm-functions'
PSEUDO=ROOT/'decompile_extracted/decompile/ghidra-export'
BASE=0x1e5dcc00000
LABELS={
  0x340590:'In-game ImGui menu settings initialization',
  0x2af2e0:'ESP menu',
  0x2fc560:'CreateMove gameplay orchestration',
  0x2fde50:'ClientMode CreateMove hook',
  0xd100:'Legitbot entry',
  0x1bd0c0:'Ragebot entry',
  0x2f7110:'Anti-aim entry',
  0x1a4b0:'Chams draw body',
  0x31e550:'VGUI PaintTraverse hook',
  0x31cd70:'ESP per-frame draw',
  0x30e10:'ESP option processing',
  0x138b0:'Backtrack consumer',
  0x163b0:'Backtrack interp reader',
  0x2f8f20:'Movement helper (bhop/strafe)',
  0x2f6d40:'Fake-duck',
  0x31bd50:'Chams rendering hook',
  0x31fc20:'DrawModelExecute hook',
  0x2fe988:'CreateMove processing',
  0x2f9d60:'CreateMove precursor',
  0x1b4120:'Rage spread and seed',
  0x1b6360:'Rage recoil',
  0x568060:'Legit numeric loop',
  0x56aba0:'Legit numerical helper',
  0xf340:'Boolean config accessor',
  0xf280:'Integer config accessor',
  0xf120:'Float config accessor',
  0xca20:'Config object constructor',
  0x10ce0:'Config object destructor',
}

string_refs=collections.defaultdict(list)
with XREFS.open(errors='replace',newline='') as f:
 for row in csv.DictReader(f):
  try:
   owner=int(row['owner_rva'],16)
  except (ValueError,TypeError):continue
  if owner not in LABELS:continue
  text=row.get('text','').strip()
  if text and text not in string_refs[owner]:string_refs[owner].append(text)

functions=[]
with FUNCS.open(errors='replace',newline='') as f:
 for row in csv.DictReader(f):
  try:rva=int(row['rva'],16)
  except ValueError:continue
  p=ASM/f'rva_{rva:08x}.asm'
  c=PSEUDO/f'rva_{rva:08x}.c'
  functions.append({'rva':f'0x{rva:x}','name':row['name'],'body_bytes':row['body_bytes'],
   'has_assembly':p.exists(),'has_ghidra_pseudocode':c.exists(),
   'annotation':LABELS.get(rva,''),'strings':string_refs.get(rva,[])[:15]})

# annotated call list from machine disassembly, addresses considered only when in image
call_pat=re.compile(r'^\s*([0-9a-f]+):\s*call\s+0x([0-9a-f]+)',re.IGNORECASE)
links=[]
for rva,label in LABELS.items():
 f=ASM/f'rva_{rva:08x}.asm'
 if not f.exists():continue
 counts=collections.Counter()
 for line in f.open(errors='replace'):
  m=call_pat.match(line)
  if not m:continue
  t=int(m.group(2),16)-BASE
  if 0<=t<0x1163000:
   counts[t]+=1
 for target,num in counts.most_common(200):
  links.append({'caller_rva':f'0x{rva:x}','caller_annotation':label,
  'callee_rva':f'0x{target:x}','callee_annotation':LABELS.get(target,''),'observed_direct_call_count':num})

with (OUT/'functions-index.csv').open('w',newline='',encoding='utf-8') as f:
 w=csv.DictWriter(f,fieldnames=['rva','name','body_bytes','has_assembly','has_ghidra_pseudocode','annotation','strings']);w.writeheader()
 for row in functions:w.writerow({**row,'strings':' | '.join(row['strings'])})
with (OUT/'priority-callgraph.csv').open('w',newline='',encoding='utf-8') as f:
 w=csv.DictWriter(f,fieldnames=['caller_rva','caller_annotation','callee_rva','callee_annotation','observed_direct_call_count']);w.writeheader();w.writerows(links)
with (OUT/'priority-rvas.json').open('w',encoding='utf-8') as f:
 json.dump([{'rva':hex(i),'label':s,'strings':string_refs.get(i,[])[:100]} for i,s in LABELS.items()],f,indent=2)
meta={'catalogued_functions':len(functions),'functions_with_assembly':sum(f['has_assembly'] for f in functions),'functions_with_pseudocode':sum(f['has_ghidra_pseudocode'] for f in functions),'annotated_priority_functions':len(LABELS),'direct_call_edges_from_priority':len(links)}
(OUT/'recovery-status.json').write_text(json.dumps(meta,indent=2))
print(json.dumps(meta,indent=2))
print('important annotated links',[(e['caller_rva'],e['callee_rva']) for e in links if e['callee_annotation']][:30])
