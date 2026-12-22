/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d3c04
 * RVA: 0x4D3C04
 * Ghidra symbol: _fileno
 * Signature: int __cdecl _fileno(FILE * _File)
 */

/* Library Function - Single Match
    _fileno
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl _fileno(FILE *_File)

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
    iVar1 = _File->_flag;
  }
  return iVar1;
}

