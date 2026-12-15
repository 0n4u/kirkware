/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd189f00
 * RVA: 0x589F00
 * Ghidra symbol: FUN_1e5dd189f00
 * Signature: undefined FUN_1e5dd189f00(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd189f00(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd3ce8a0 != 0) {
    lVar1 = DAT_1e5dd3ce8a0;
    if ((0xfff < (ulonglong)(DAT_1e5dd3ce8b0 - DAT_1e5dd3ce8a0)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd3ce8a0 + -8), 0x1f < (DAT_1e5dd3ce8a0 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd3ce8a0 = 0;
    _DAT_1e5dd3ce8a8 = 0;
    DAT_1e5dd3ce8b0 = 0;
  }
  return;
}

