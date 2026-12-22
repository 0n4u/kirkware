/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cef10
 * RVA: 0x4CEF10
 * Ghidra symbol: feof
 * Signature: int __cdecl feof(FILE * _File)
 */

/* Library Function - Single Match
    feof
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl feof(FILE *_File)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 0x16;
    FUN_1e5dd0c1fd4();
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)((longlong)&_File->_base + 4) >> 3 & 1;
  }
  return uVar1;
}

