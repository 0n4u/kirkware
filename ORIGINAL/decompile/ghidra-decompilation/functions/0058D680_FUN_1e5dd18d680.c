/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18d680
 * RVA: 0x58D680
 * Ghidra symbol: FUN_1e5dd18d680
 * Signature: undefined FUN_1e5dd18d680(void)
 */

void FUN_1e5dd18d680(void)

{
  if (DAT_1e5dd76c920 != 0) {
    if (0xfff < (DAT_1e5dd76c930 - DAT_1e5dd76c920 & 0xfffffffffffffff8U)) {
      if (0x1f < (DAT_1e5dd76c920 - *(longlong *)(DAT_1e5dd76c920 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
    DAT_1e5dd76c920 = 0;
    DAT_1e5dd76c928 = 0;
    DAT_1e5dd76c930 = 0;
  }
  return;
}

