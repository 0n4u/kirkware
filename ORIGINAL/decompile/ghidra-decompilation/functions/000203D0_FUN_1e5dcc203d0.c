/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc203d0
 * RVA: 0x203D0
 * Ghidra symbol: FUN_1e5dcc203d0
 * Signature: undefined FUN_1e5dcc203d0(void)
 */

void FUN_1e5dcc203d0(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcc203e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*puVar1)(puVar1,1);
    return;
  }
  return;
}

