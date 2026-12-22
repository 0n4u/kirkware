/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05fc60
 * RVA: 0x45FC60
 * Ghidra symbol: FUN_1e5dd05fc60
 * Signature: undefined FUN_1e5dd05fc60(void)
 */

undefined8 FUN_1e5dd05fc60(void)

{
  int iVar1;
  
  PTR_PTR_1e5dd2f76e0 = (undefined *)&PTR_FUN_1e5dd2f7bd8;
  iVar1 = FUN_1e5dd05e770();
  if (iVar1 != 0) {
    PTR_PTR_1e5dd2f76e0 = (undefined *)&PTR_FUN_1e5dd2f7bf8;
    return 0;
  }
  iVar1 = FUN_1e5dd05e790();
  if (iVar1 != 0) {
    PTR_PTR_1e5dd2f76e0 = (undefined *)&PTR_FUN_1e5dd2f7be8;
  }
  return 0;
}

