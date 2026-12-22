/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18c4a0
 * RVA: 0x58C4A0
 * Ghidra symbol: FUN_1e5dd18c4a0
 * Signature: undefined FUN_1e5dd18c4a0(void)
 */

void FUN_1e5dd18c4a0(void)

{
  if (DAT_1e5dd76b840 != 0) {
    if (0xfff < (ulonglong)((DAT_1e5dd76b850 - DAT_1e5dd76b840 >> 3) * 8)) {
      if (0x1f < (DAT_1e5dd76b840 - *(longlong *)(DAT_1e5dd76b840 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
    DAT_1e5dd76b840 = 0;
    DAT_1e5dd76b848 = 0;
    DAT_1e5dd76b850 = 0;
  }
  return;
}

