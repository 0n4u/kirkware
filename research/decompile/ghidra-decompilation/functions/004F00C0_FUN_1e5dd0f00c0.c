/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f00c0
 * RVA: 0x4F00C0
 * Ghidra symbol: FUN_1e5dd0f00c0
 * Signature: undefined FUN_1e5dd0f00c0(void)
 */

void FUN_1e5dd0f00c0(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd0f00cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1,1);
    return;
  }
  return;
}

