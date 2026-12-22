/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b81c0
 * RVA: 0x4B81C0
 * Ghidra symbol: FUN_1e5dd0b81c0
 * Signature: undefined FUN_1e5dd0b81c0(void)
 */

undefined8 * FUN_1e5dd0b81c0(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  lVar1 = FUN_1e5dd09bee4(0x88);
  if (lVar1 != 0) {
    uVar2 = FUN_1e5dd0bb550(lVar1);
  }
  *param_1 = uVar2;
  return param_1;
}

