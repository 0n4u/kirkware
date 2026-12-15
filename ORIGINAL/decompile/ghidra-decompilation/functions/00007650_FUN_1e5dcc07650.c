/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07650
 * RVA: 0x7650
 * Ghidra symbol: FUN_1e5dcc07650
 * Signature: undefined FUN_1e5dcc07650(void)
 */

void FUN_1e5dcc07650(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(**(code **)(*param_1 + 0x20))();
                    /* WARNING: Could not recover jumptable at 0x01e5dcc0766b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x40))(plVar1,*(code **)(*plVar1 + 0x40));
  return;
}

