/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cc8c8
 * RVA: 0x4CC8C8
 * Ghidra symbol: fsetpos
 * Signature: int __cdecl fsetpos(FILE * _File, fpos_t * _Pos)
 */

/* Library Function - Single Match
    fsetpos
   
   Library: Visual Studio */

int __cdecl fsetpos(FILE *_File,fpos_t *_Pos)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_File != (FILE *)0x0) && (_Pos != (fpos_t *)0x0)) {
    iVar1 = FUN_1e5dd0cceb8(_File,*_Pos,0);
    return iVar1;
  }
  puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar2 = 0x16;
  FUN_1e5dd0c1fd4();
  return -1;
}

