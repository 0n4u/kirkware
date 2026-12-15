/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e0740
 * RVA: 0x4E0740
 * Ghidra symbol: _malloc_base
 * Signature: undefined _malloc_base(void)
 */

/* Library Function - Single Match
    _malloc_base
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

LPVOID _malloc_base(ulonglong param_1)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  
  if (param_1 < 0xffffffffffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_1e5dd3e6310,0,param_1);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = FUN_1e5dd0ed330();
    } while ((iVar1 != 0) && (iVar1 = FUN_1e5dd0d85a0(param_1), iVar1 != 0));
  }
  puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar3 = 0xc;
  return (LPVOID)0x0;
}

