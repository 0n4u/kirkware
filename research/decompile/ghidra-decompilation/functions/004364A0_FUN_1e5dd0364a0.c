/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0364a0
 * RVA: 0x4364A0
 * Ghidra symbol: FUN_1e5dd0364a0
 * Signature: undefined FUN_1e5dd0364a0(void)
 */

undefined8 FUN_1e5dd0364a0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*param_1 != 0) {
    lVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4]);
    for (lVar1 = FUN_1e5dcc0eab0(*param_1 + lVar1 * 0x20); lVar1 != 0;
        lVar1 = FUN_1e5dcc50d80(lVar1)) {
      lVar2 = FUN_1e5dcc0eaa0(lVar1);
      lVar3 = (*(code *)param_1[2])(lVar2 + 0x38,*(undefined8 *)(lVar2 + 0x30),param_2,param_3);
      if (lVar3 != 0) {
        return *(undefined8 *)(lVar2 + 0x20);
      }
    }
  }
  return 0;
}

