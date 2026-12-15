/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18c930
 * RVA: 0x58C930
 * Ghidra symbol: FUN_1e5dd18c930
 * Signature: undefined FUN_1e5dd18c930(void)
 */

void FUN_1e5dd18c930(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd76b810 != 0) {
    lVar1 = DAT_1e5dd76b810;
    if ((0xfff < (DAT_1e5dd76b820 - DAT_1e5dd76b810 & 0xfffffffffffffff8U)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd76b810 + -8), 0x1f < (DAT_1e5dd76b810 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd76b810 = 0;
    DAT_1e5dd76b818 = 0;
    DAT_1e5dd76b820 = 0;
  }
  return;
}

