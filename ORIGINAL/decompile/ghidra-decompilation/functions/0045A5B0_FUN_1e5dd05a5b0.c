/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05a5b0
 * RVA: 0x45A5B0
 * Ghidra symbol: FUN_1e5dd05a5b0
 * Signature: undefined FUN_1e5dd05a5b0(void)
 */

void FUN_1e5dd05a5b0(void)

{
  FUN_1e5dd05a590();
  if (*(code **)(DAT_1e5dd3e4170 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd05a5cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1e5dd3e4170 + 0x10))();
    return;
  }
  return;
}

