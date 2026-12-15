/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18bd70
 * RVA: 0x58BD70
 * Ghidra symbol: FUN_1e5dd18bd70
 * Signature: undefined FUN_1e5dd18bd70(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd18bd70(void)

{
  if (DAT_1e5dd76e8a0 != 0) {
    if (0xfff < (DAT_1e5dd76e8b0 - DAT_1e5dd76e8a0 & 0xfffffffffffffffcU)) {
      if (0x1f < (DAT_1e5dd76e8a0 - *(longlong *)(DAT_1e5dd76e8a0 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
    DAT_1e5dd76e8a0 = 0;
    _DAT_1e5dd76e8a8 = 0;
    DAT_1e5dd76e8b0 = 0;
  }
  return;
}

