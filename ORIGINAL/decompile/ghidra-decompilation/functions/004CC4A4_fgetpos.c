/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cc4a4
 * RVA: 0x4CC4A4
 * Ghidra symbol: fgetpos
 * Signature: int __cdecl fgetpos(FILE * _File, fpos_t * _Pos)
 */

/* Library Function - Single Match
    fgetpos
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl fgetpos(FILE *_File,fpos_t *_Pos)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  if ((_File == (FILE *)0x0) || (_Pos == (fpos_t *)0x0)) {
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 0x16;
    FUN_1e5dd0c1fd4();
    iVar1 = -1;
  }
  else {
    lVar3 = FUN_1e5dd0cf808();
    *_Pos = lVar3;
    iVar1 = (lVar3 != -1) - 1;
  }
  return iVar1;
}

