#!/usr/bin/env python3
"""Offline static Windows PE resource inventory and hashing; never executes files."""
import hashlib, json, pathlib, struct, sys

SOURCE = pathlib.Path(sys.argv[1])
OUT = pathlib.Path(sys.argv[2])
OUT.mkdir(parents=True,exist_ok=True)
data = SOURCE.read_bytes()

def u16(p): return struct.unpack_from('<H', data, p)[0]
def u32(p): return struct.unpack_from('<I', data, p)[0]
def h(b): return hashlib.sha256(b).hexdigest()
if data[:2]!=b'MZ': raise ValueError('not an MZ file')
peofs=u32(0x3c)
if data[peofs:peofs+4]!=b'PE\0\0': raise ValueError('not a PE file')
nsects=u16(peofs+6)
opt=peofs+24
if u16(opt)!=0x20b: raise ValueError('expected PE32+')
sec_base=opt+u16(peofs+20)
sects=[]
for i in range(nsects):
    p=sec_base+i*40
    sects.append(dict(name=data[p:p+8].rstrip(b'\0').decode('ascii','replace'),virtual_size=u32(p+8),rva=u32(p+12),raw_size=u32(p+16),offset=u32(p+20),flags=u32(p+36)))
def rvaoff(r):
    for s in sects:
        if s['rva'] <= r < s['rva']+max(s['raw_size'],s['virtual_size']):
            off=s['offset']+r-s['rva']
            if off>=len(data): raise ValueError('rva outside image file')
            return off
    raise ValueError('unmapped rva %x'%r)
# PE32+ data directories start at opt+0x70
resource_rva=u32(opt+0x70+8*2)
resource_len=u32(opt+0x70+8*2+4)
root=rvaoff(resource_rva)

def resource_name(v):
    if v&0x80000000:
        p=root+(v&0x7fffffff)
        return data[p+2:p+2+2*u16(p)].decode('utf-16le','replace')
    return v

records=[]
visited=set()
def enumerate_tree(rel, labels, depth):
    if depth>4: return
    off=root+rel
    if (off,depth) in visited: return
    visited.add((off,depth))
    n=u16(off+12)+u16(off+14)
    if n>2000: raise ValueError('suspicious resource directory count')
    for i in range(n):
        p=off+16+i*8
        name=resource_name(u32(p))
        tgt=u32(p+4)
        branch=labels+[name]
        if tgt & 0x80000000: enumerate_tree(tgt&0x7fffffff,branch,depth+1)
        else:
            leaf=root+tgt
            rva=u32(leaf); size=u32(leaf+4)
            if size>100_000_000: raise ValueError('resource exceeds maximum allowed size')
            fileofs=rvaoff(rva)
            b=data[fileofs:fileofs+size]
            if len(b)!=size: raise ValueError('truncated resource')
            safe='-'.join(str(x).replace('/','_').replace('\\','_') for x in branch)
            f=OUT/('resource-'+safe+'.bin')
            f.write_bytes(b)
            records.append(dict(path=branch,offset=fileofs,rva=rva,size=size,sha256=h(b),extracted_as=f.name))
enumerate_tree(0,[],0)

# Imports from IMAGE_IMPORT_DESCRIPTOR, extract DLL names + symbol names (not from resources)
imports=[]
import_rva=u32(opt+0x70+8)
if import_rva:
    p=rvaoff(import_rva)
    for i in range(1000):
        look,_,_,name,iat=struct.unpack_from('<IIIII',data,p+i*20)
        if not (look or name or iat): break
        off=rvaoff(name)
        dll=data[off:data.index(b'\0',off)].decode('ascii','replace')
        names=[]; ilt=rvaoff(look or iat)
        for j in range(1000):
            ptr=struct.unpack_from('<Q',data,ilt+j*8)[0]
            if ptr==0:break
            if ptr & (1<<63):names.append('#'+str(ptr & 0xffff))
            else:
                ofs=rvaoff(ptr)+2
                names.append(data[ofs:data.index(b'\0',ofs)].decode('ascii','replace'))
        imports.append(dict(dll=dll,symbols=names))

manifest={
  'exe':SOURCE.name,'size':len(data),'sha256':h(data),'machine':hex(u16(peofs+4)),
  'entry_point_rva':hex(u32(opt+16)),'pe_timestamp':u32(peofs+8),
  'certificate_table_size':u32(opt+0x70+8*4+4),
  'resources_directory':{'rva':hex(resource_rva),'size':resource_len},
  'sections':sects,'resource_entries':records,'imports':imports
}
(OUT/'manifest.json').write_text(json.dumps(manifest,indent=2))
print(json.dumps({'exe_sha256':manifest['sha256'],'size':len(data),'number_resource_entries':len(records),'resource_entries':[{k:v for k,v in r.items() if k in ('path','size','sha256')} for r in records],'import_dlls':[r['dll'] for r in imports]},indent=2))
