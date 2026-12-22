/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18a2f0
 * RVA: 0x58A2F0
 * Ghidra symbol: FUN_1e5dd18a2f0
 * Signature: undefined FUN_1e5dd18a2f0(void)
 */

void FUN_1e5dd18a2f0(void)

{
  if (DAT_1e5dd76b268 != 0) {
    if (0xfff < (ulonglong)((DAT_1e5dd76b278 - DAT_1e5dd76b268 >> 2) * 4)) {
      if (0x1f < (DAT_1e5dd76b268 - *(longlong *)(DAT_1e5dd76b268 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
    DAT_1e5dd76b268 = 0;
    DAT_1e5dd76b270 = 0;
    DAT_1e5dd76b278 = 0;
  }
  return;
}

