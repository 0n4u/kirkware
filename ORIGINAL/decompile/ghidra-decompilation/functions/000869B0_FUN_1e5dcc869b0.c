/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc869b0
 * RVA: 0x869B0
 * Ghidra symbol: FUN_1e5dcc869b0
 * Signature: undefined FUN_1e5dcc869b0(void)
 */

void FUN_1e5dcc869b0(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
    puVar1 = (undefined8 *)(**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
    if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcc869da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar1)(puVar1,1,*(code **)*puVar1);
      return;
    }
  }
  return;
}

