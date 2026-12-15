/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18c740
 * RVA: 0x58C740
 * Ghidra symbol: FUN_1e5dd18c740
 * Signature: undefined FUN_1e5dd18c740(void)
 */

void FUN_1e5dd18c740(void)

{
  if (DAT_1e5dd76b7f8 != 0) {
    if (0xfff < (DAT_1e5dd76b808 - DAT_1e5dd76b7f8 & 0xfffffffffffffff8U)) {
      if (0x1f < (DAT_1e5dd76b7f8 - *(longlong *)(DAT_1e5dd76b7f8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
    DAT_1e5dd76b7f8 = 0;
    DAT_1e5dd76b800 = 0;
    DAT_1e5dd76b808 = 0;
  }
  return;
}

