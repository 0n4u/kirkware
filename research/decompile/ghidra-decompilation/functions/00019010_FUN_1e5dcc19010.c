/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc19010
 * RVA: 0x19010
 * Ghidra symbol: FUN_1e5dcc19010
 * Signature: undefined FUN_1e5dcc19010(void)
 */

void FUN_1e5dcc19010(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(**(code **)(*param_1 + 0x28))();
  DAT_1e5dd3ea665 = 1;
                    /* WARNING: Could not recover jumptable at 0x01e5dcc19037. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x50))(plVar1,0x1e01,*(code **)(*plVar1 + 0x50));
  return;
}

