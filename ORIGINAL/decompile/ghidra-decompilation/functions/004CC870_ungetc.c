/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cc870
 * RVA: 0x4CC870
 * Ghidra symbol: ungetc
 * Signature: int __cdecl ungetc(int _Ch, FILE * _File)
 */

/* Library Function - Single Match
    ungetc
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl ungetc(int _Ch,FILE *_File)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 0x16;
    FUN_1e5dd0c1fd4();
    iVar1 = -1;
  }
  else {
    FUN_1e5dd0cc078(_File);
    iVar1 = FUN_1e5dd0cc750(_Ch,_File);
    FUN_1e5dd0cc084(_File);
  }
  return iVar1;
}

