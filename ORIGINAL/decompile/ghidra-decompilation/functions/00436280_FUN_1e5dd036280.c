/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036280
 * RVA: 0x436280
 * Ghidra symbol: FUN_1e5dd036280
 * Signature: undefined FUN_1e5dd036280(void)
 */

undefined8 FUN_1e5dd036280(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    lVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4]);
    lVar1 = FUN_1e5dcc0eab0(*param_1 + lVar1 * 0x20);
    while (lVar1 != 0) {
      lVar2 = FUN_1e5dcc0eaa0(lVar1);
      lVar2 = (*(code *)param_1[2])(lVar2 + 0x38,*(undefined8 *)(lVar2 + 0x30),param_2,param_3);
      if (lVar2 != 0) {
        FUN_1e5dcffdd20(lVar1,param_1);
        param_1[5] = param_1[5] + -1;
        return 0;
      }
      lVar1 = FUN_1e5dcc50d80();
    }
  }
  return 1;
}

