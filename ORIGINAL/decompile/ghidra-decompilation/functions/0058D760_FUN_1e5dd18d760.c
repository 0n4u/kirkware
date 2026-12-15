/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18d760
 * RVA: 0x58D760
 * Ghidra symbol: FUN_1e5dd18d760
 * Signature: undefined FUN_1e5dd18d760(void)
 */

void FUN_1e5dd18d760(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd76ba98 != 0) {
    lVar1 = DAT_1e5dd76ba98;
    if ((0xfff < (ulonglong)((DAT_1e5dd76baa8 - DAT_1e5dd76ba98 >> 3) * 8)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd76ba98 + -8), 0x1f < (DAT_1e5dd76ba98 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd76ba98 = 0;
    DAT_1e5dd76baa0 = 0;
    DAT_1e5dd76baa8 = 0;
  }
  return;
}

