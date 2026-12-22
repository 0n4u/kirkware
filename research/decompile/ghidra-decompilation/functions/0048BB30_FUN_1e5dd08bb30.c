/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08bb30
 * RVA: 0x48BB30
 * Ghidra symbol: FUN_1e5dd08bb30
 * Signature: undefined FUN_1e5dd08bb30(void)
 */

undefined8 FUN_1e5dd08bb30(int *param_1,int *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if ((*param_1 != 0) || (*param_2 != 0)) {
    return 8;
  }
  if (((uint)param_1[4] < 0x10) && ((uint)param_2[4] < 0x10)) {
    if (param_1[4] != param_2[4]) {
      return 9;
    }
    uVar1 = *(ulonglong *)(param_1 + 2);
    if ((uVar1 == 0xffffffffffffffff) ||
       (uVar2 = *(ulonglong *)(param_2 + 2), uVar2 == 0xffffffffffffffff)) {
      return 0;
    }
    if ((((uVar1 - 4 < 0x3fffffffd) && ((uVar1 & 3) == 0)) && (uVar2 - 4 < 0x3fffffffd)) &&
       ((uVar2 & 3) == 0)) {
      uVar3 = 0;
      if (uVar1 != uVar2) {
        uVar3 = 9;
      }
      return uVar3;
    }
  }
  return 0xb;
}

