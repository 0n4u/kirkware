/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07330
 * RVA: 0x7330
 * Ghidra symbol: FUN_1e5dcc07330
 * Signature: undefined FUN_1e5dcc07330(void)
 */

undefined8 FUN_1e5dcc07330(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = (longlong *)(**(code **)(*param_1 + 0x20))();
  if (plVar1 == (longlong *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcc0735a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x48))(plVar1,*(code **)(*plVar1 + 0x48));
  return uVar2;
}

