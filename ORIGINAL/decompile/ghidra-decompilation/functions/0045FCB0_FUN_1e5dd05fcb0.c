/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05fcb0
 * RVA: 0x45FCB0
 * Ghidra symbol: FUN_1e5dd05fcb0
 * Signature: undefined FUN_1e5dd05fcb0(void)
 */

undefined8 FUN_1e5dd05fcb0(void)

{
  uint uVar1;
  uint uVar2;
  
  PTR_PTR_1e5dd2f76e8 = (undefined *)&PTR_FUN_1e5dd2f7c08;
  uVar1 = FUN_1e5dd05e750();
  uVar2 = FUN_1e5dd05e760();
  if ((uVar2 & uVar1) != 0) {
    PTR_PTR_1e5dd2f76e8 = (undefined *)&PTR_FUN_1e5dd2f7c18;
  }
  return 0;
}

