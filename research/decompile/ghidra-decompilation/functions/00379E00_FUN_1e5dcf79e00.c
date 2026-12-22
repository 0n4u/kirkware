/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf79e00
 * RVA: 0x379E00
 * Ghidra symbol: FUN_1e5dcf79e00
 * Signature: undefined FUN_1e5dcf79e00(void)
 */

void FUN_1e5dcf79e00(longlong param_1)

{
  if ((param_1 != 0) && (*(code **)(param_1 + 0x28) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcf79e0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x28))();
    return;
  }
  return;
}

