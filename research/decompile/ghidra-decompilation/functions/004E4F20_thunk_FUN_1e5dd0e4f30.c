/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e4f20
 * RVA: 0x4E4F20
 * Ghidra symbol: thunk_FUN_1e5dd0e4f30
 * Signature: undefined thunk_FUN_1e5dd0e4f30(void)
 */

LPCVOID thunk_FUN_1e5dd0e4f30(LPCVOID param_1,ulonglong param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  SIZE_T SVar5;
  LPVOID pvVar6;
  int aiStackX_8 [2];
  
  if (param_1 == (LPCVOID)0x0) {
    puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar4 = 0x16;
    FUN_1e5dd0c1fd4();
  }
  else if (param_2 < 0xffffffffffffffe1) {
    SVar5 = HeapSize(DAT_1e5dd3e6310,0,param_1);
    if (param_2 == 0) {
      param_2 = 1;
    }
    pvVar6 = HeapReAlloc(DAT_1e5dd3e6310,0x10,param_1,param_2);
    if (pvVar6 != (LPVOID)0x0) {
      return pvVar6;
    }
    if ((param_2 <= SVar5) && (SVar5 < 0x4001)) {
      aiStackX_8[0] = -1;
      BVar1 = HeapQueryInformation
                        (DAT_1e5dd3e6310,HeapCompatibilityInformation,aiStackX_8,4,(PSIZE_T)0x0);
      if (BVar1 == 0) {
        return param_1;
      }
      if (aiStackX_8[0] == 2) {
        return param_1;
      }
    }
    DVar2 = GetLastError();
    uVar3 = FUN_1e5dd0c5b30(DVar2);
    puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar4 = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar4 = 0xc;
  }
  return (LPCVOID)0x0;
}

