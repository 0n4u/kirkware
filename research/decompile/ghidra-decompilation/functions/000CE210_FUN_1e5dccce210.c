/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccce210
 * RVA: 0xCE210
 * Ghidra symbol: FUN_1e5dccce210
 * Signature: undefined FUN_1e5dccce210(void)
 */

longlong * FUN_1e5dccce210(longlong param_1,longlong *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_3 == param_4) {
    *param_2 = param_3;
    return param_2;
  }
  lVar2 = FUN_1e5dccd0b60(param_4,*(undefined8 *)(param_1 + 8));
  lVar1 = *(longlong *)(param_1 + 8);
  for (lVar3 = lVar2; lVar3 != lVar1; lVar3 = lVar3 + 0x110) {
    FUN_1e5dcca2070(lVar3);
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *param_2 = param_3;
  return param_2;
}

