/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2620
 * RVA: 0x4B2620
 * Ghidra symbol: FUN_1e5dd0b2620
 * Signature: undefined FUN_1e5dd0b2620(void)
 */

undefined8 * FUN_1e5dd0b2620(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  lVar1 = FUN_1e5dd09bee4(0x4060);
  uVar2 = uVar3;
  if (lVar1 != 0) {
    uVar2 = FUN_1e5dd0b8f10(lVar1);
  }
  *param_1 = uVar2;
  lVar1 = FUN_1e5dd09bee4(0x4060);
  if (lVar1 != 0) {
    uVar3 = FUN_1e5dd0b8f10(lVar1);
  }
  param_1[1] = uVar3;
  return param_1;
}

