/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7cd10
 * RVA: 0x37CD10
 * Ghidra symbol: FUN_1e5dcf7cd10
 * Signature: undefined FUN_1e5dcf7cd10(void)
 */

void FUN_1e5dcf7cd10(longlong param_1,longlong param_2)

{
  if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcf7cd19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x10))();
    return;
  }
  return;
}

