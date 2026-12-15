/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e619c
 * RVA: 0x4E619C
 * Ghidra symbol: _isindst
 * Signature: int __cdecl _isindst(tm * _Time)
 */

/* Library Function - Single Match
    _isindst
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl _isindst(tm *_Time)

{
  int iVar1;
  
  __acrt_lock(6);
  iVar1 = FUN_1e5dd0e55e0(_Time);
  __acrt_unlock(6);
  return iVar1;
}

