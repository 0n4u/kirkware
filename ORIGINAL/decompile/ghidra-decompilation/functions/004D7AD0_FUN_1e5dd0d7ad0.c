/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d7ad0
 * RVA: 0x4D7AD0
 * Ghidra symbol: FUN_1e5dd0d7ad0
 * Signature: undefined FUN_1e5dd0d7ad0(void)
 */

undefined * FUN_1e5dd0d7ad0(ulonglong param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  longlong lVar3;
  
  if ((param_1 < 0x8e) &&
     ((piVar1 = (int *)FUN_1e5dd0d6cc8(), param_1 <= (ulonglong)(longlong)*piVar1 || (99 < param_1))
     )) {
    piVar1 = (int *)FUN_1e5dd0d6cc8();
    if ((ulonglong)(longlong)*piVar1 < param_1) {
      param_1 = param_1 - 100;
      ppuVar2 = &PTR_s_address_in_use_1e5dd1f61b0;
    }
    else {
      ppuVar2 = (undefined **)FUN_1e5dd0d6cc0();
    }
    return ppuVar2[param_1];
  }
  lVar3 = FUN_1e5dd0d6cc0();
  piVar1 = (int *)FUN_1e5dd0d6cc8();
  return *(undefined **)(lVar3 + (longlong)*piVar1 * 8);
}

