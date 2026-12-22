/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18d860
 * RVA: 0x58D860
 * Ghidra symbol: FUN_1e5dd18d860
 * Signature: undefined FUN_1e5dd18d860(void)
 */

void FUN_1e5dd18d860(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd76bac8 != 0) {
    FUN_1e5dcee68e0(DAT_1e5dd76bac8,DAT_1e5dd76bad0);
    lVar1 = DAT_1e5dd76bac8;
    if ((0xfff < (ulonglong)((DAT_1e5dd76bad8 - DAT_1e5dd76bac8 >> 6) * 0x40)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd76bac8 + -8), 0x1f < (DAT_1e5dd76bac8 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd76bac8 = 0;
    DAT_1e5dd76bad0 = 0;
    DAT_1e5dd76bad8 = 0;
  }
  return;
}

