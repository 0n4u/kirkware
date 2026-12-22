/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc368c0
 * RVA: 0x368C0
 * Ghidra symbol: FUN_1e5dcc368c0
 * Signature: undefined FUN_1e5dcc368c0(void)
 */

longlong FUN_1e5dcc368c0(longlong param_1,ulonglong param_2)

{
  if (param_2 < 0x4000) {
    return param_2 * 0xc0 + param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc15010();
}

