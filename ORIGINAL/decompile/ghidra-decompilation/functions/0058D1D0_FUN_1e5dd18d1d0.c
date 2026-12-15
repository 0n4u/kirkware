/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18d1d0
 * RVA: 0x58D1D0
 * Ghidra symbol: FUN_1e5dd18d1d0
 * Signature: undefined FUN_1e5dd18d1d0(void)
 */

void FUN_1e5dd18d1d0(void)

{
  if (DAT_1e5dd76c180 != 0) {
    if (0xfff < (DAT_1e5dd76c190 - DAT_1e5dd76c180 & 0xfffffffffffffffcU)) {
      if (0x1f < (DAT_1e5dd76c180 - *(longlong *)(DAT_1e5dd76c180 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
    DAT_1e5dd76c180 = 0;
    DAT_1e5dd76c188 = 0;
    DAT_1e5dd76c190 = 0;
  }
  return;
}

