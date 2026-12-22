/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18da90
 * RVA: 0x58DA90
 * Ghidra symbol: FUN_1e5dd18da90
 * Signature: undefined FUN_1e5dd18da90(void)
 */

void FUN_1e5dd18da90(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd76baf8 != 0) {
    FUN_1e5dcee6870(DAT_1e5dd76baf8,DAT_1e5dd76bb00);
    lVar1 = DAT_1e5dd76baf8;
    if ((0xfff < (ulonglong)((DAT_1e5dd76bb08 - DAT_1e5dd76baf8 >> 3) * 8)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd76baf8 + -8), 0x1f < (DAT_1e5dd76baf8 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd76baf8 = 0;
    DAT_1e5dd76bb00 = 0;
    DAT_1e5dd76bb08 = 0;
  }
  return;
}

