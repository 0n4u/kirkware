/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18c8b0
 * RVA: 0x58C8B0
 * Ghidra symbol: FUN_1e5dd18c8b0
 * Signature: undefined FUN_1e5dd18c8b0(void)
 */

void FUN_1e5dd18c8b0(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd76b828 != 0) {
    lVar1 = DAT_1e5dd76b828;
    if ((0xfff < (DAT_1e5dd76b838 - DAT_1e5dd76b828 & 0xfffffffffffffff8U)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd76b828 + -8), 0x1f < (DAT_1e5dd76b828 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd76b828 = 0;
    DAT_1e5dd76b830 = 0;
    DAT_1e5dd76b838 = 0;
  }
  return;
}

