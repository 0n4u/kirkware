/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18db40
 * RVA: 0x58DB40
 * Ghidra symbol: FUN_1e5dd18db40
 * Signature: undefined FUN_1e5dd18db40(void)
 */

void FUN_1e5dd18db40(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd76bab0 != 0) {
    lVar1 = DAT_1e5dd76bab0;
    if ((0xfff < (DAT_1e5dd76bac0 - DAT_1e5dd76bab0 & 0xfffffffffffffff0U)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd76bab0 + -8), 0x1f < (DAT_1e5dd76bab0 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd76bab0 = 0;
    DAT_1e5dd76bab8 = 0;
    DAT_1e5dd76bac0 = 0;
  }
  return;
}

