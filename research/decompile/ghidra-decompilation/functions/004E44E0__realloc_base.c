/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e44e0
 * RVA: 0x4E44E0
 * Ghidra symbol: _realloc_base
 * Signature: undefined _realloc_base(void)
 */

/* Library Function - Single Match
    _realloc_base
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

LPVOID _realloc_base(LPVOID param_1,ulonglong param_2)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar2 = (LPVOID)_malloc_base(param_2);
  }
  else {
    if (param_2 == 0) {
      FUN_1e5dd0e06e0();
    }
    else {
      if (param_2 < 0xffffffffffffffe1) {
        do {
          pvVar2 = HeapReAlloc(DAT_1e5dd3e6310,0,param_1,param_2);
          if (pvVar2 != (LPVOID)0x0) {
            return pvVar2;
          }
          iVar1 = FUN_1e5dd0ed330();
        } while ((iVar1 != 0) && (iVar1 = FUN_1e5dd0d85a0(param_2), iVar1 != 0));
      }
      puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar3 = 0xc;
    }
    pvVar2 = (LPVOID)0x0;
  }
  return pvVar2;
}

