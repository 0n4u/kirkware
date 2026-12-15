/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18d5f0
 * RVA: 0x58D5F0
 * Ghidra symbol: FUN_1e5dd18d5f0
 * Signature: undefined FUN_1e5dd18d5f0(void)
 */

void FUN_1e5dd18d5f0(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd76ba10 != 0) {
    lVar1 = DAT_1e5dd76ba10;
    if ((0xfff < (ulonglong)((DAT_1e5dd76ba20 - DAT_1e5dd76ba10 >> 2) * 4)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd76ba10 + -8), 0x1f < (DAT_1e5dd76ba10 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd76ba10 = 0;
    DAT_1e5dd76ba18 = 0;
    DAT_1e5dd76ba20 = 0;
  }
  return;
}

