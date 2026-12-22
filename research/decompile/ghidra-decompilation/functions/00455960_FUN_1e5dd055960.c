/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055960
 * RVA: 0x455960
 * Ghidra symbol: FUN_1e5dd055960
 * Signature: undefined FUN_1e5dd055960(void)
 */

undefined8 FUN_1e5dd055960(void)

{
  uint uVar1;
  uint uVar2;
  
  PTR_PTR_1e5dd2f7690 = (undefined *)&PTR_FUN_1e5dd2f76a0;
  uVar1 = FUN_1e5dd05e750();
  uVar2 = FUN_1e5dd05e760();
  if ((uVar2 & uVar1) != 0) {
    PTR_PTR_1e5dd2f7690 = (undefined *)&PTR_FUN_1e5dd2f76b0;
  }
  return 0;
}

