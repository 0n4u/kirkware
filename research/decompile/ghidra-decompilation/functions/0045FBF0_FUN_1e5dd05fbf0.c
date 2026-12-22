/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05fbf0
 * RVA: 0x45FBF0
 * Ghidra symbol: FUN_1e5dd05fbf0
 * Signature: undefined FUN_1e5dd05fbf0(void)
 */

undefined8 FUN_1e5dd05fbf0(void)

{
  int iVar1;
  
  PTR_PTR_1e5dd2f76d8 = (undefined *)&PTR_FUN_1e5dd2f7b78;
  iVar1 = FUN_1e5dd05e770();
  if (iVar1 != 0) {
    PTR_PTR_1e5dd2f76d8 = (undefined *)&PTR_FUN_1e5dd2f7b98;
    return 0;
  }
  iVar1 = FUN_1e5dd05e7b0();
  if (iVar1 != 0) {
    PTR_PTR_1e5dd2f76d8 = (undefined *)&PTR_FUN_1e5dd2f7bb8;
  }
  return 0;
}

