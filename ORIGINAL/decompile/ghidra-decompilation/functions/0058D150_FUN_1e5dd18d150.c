/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18d150
 * RVA: 0x58D150
 * Ghidra symbol: FUN_1e5dd18d150
 * Signature: undefined FUN_1e5dd18d150(void)
 */

void FUN_1e5dd18d150(void)

{
  if (DAT_1e5dd76c718 != 0) {
    if (0xfff < (DAT_1e5dd76c728 - DAT_1e5dd76c718 & 0xfffffffffffffffcU)) {
      if (0x1f < (DAT_1e5dd76c718 - *(longlong *)(DAT_1e5dd76c718 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
    DAT_1e5dd76c718 = 0;
    DAT_1e5dd76c720 = 0;
    DAT_1e5dd76c728 = 0;
  }
  return;
}

