/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc368f0
 * RVA: 0x368F0
 * Ghidra symbol: FUN_1e5dcc368f0
 * Signature: undefined FUN_1e5dcc368f0(void)
 */

longlong FUN_1e5dcc368f0(longlong param_1,ulonglong param_2)

{
  if (param_2 < 0x100) {
    return param_1 + param_2 * 0x100;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc15010();
}

