/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfec7d0
 * RVA: 0x3EC7D0
 * Ghidra symbol: FUN_1e5dcfec7d0
 * Signature: undefined FUN_1e5dcfec7d0(void)
 */

void FUN_1e5dcfec7d0(void)

{
  if (*(code **)(PTR_DAT_1e5dd2f6fc8 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcfec7e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(PTR_DAT_1e5dd2f6fc8 + 0x80))();
    return;
  }
  return;
}

