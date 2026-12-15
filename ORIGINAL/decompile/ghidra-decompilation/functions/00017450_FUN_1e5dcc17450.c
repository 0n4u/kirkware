/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc17450
 * RVA: 0x17450
 * Ghidra symbol: FUN_1e5dcc17450
 * Signature: undefined FUN_1e5dcc17450(void)
 */

void FUN_1e5dcc17450(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    puVar1 = (undefined8 *)(**(code **)(**(longlong **)(param_1 + 8) + 0x10))();
    if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcc1747a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar1)(puVar1,1,*(code **)*puVar1);
      return;
    }
  }
  return;
}

