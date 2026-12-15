/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf18de0
 * RVA: 0x318DE0
 * Ghidra symbol: FUN_1e5dcf18de0
 * Signature: undefined FUN_1e5dcf18de0(void)
 */

longlong FUN_1e5dcf18de0(undefined8 param_1,ulonglong param_2)

{
  if (param_2 < (ulonglong)(DAT_1e5dd76e4d8 - DAT_1e5dd76e4d0 >> 6)) {
    return DAT_1e5dd76e4d0 + param_2 * 0x40;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd2c60();
}

