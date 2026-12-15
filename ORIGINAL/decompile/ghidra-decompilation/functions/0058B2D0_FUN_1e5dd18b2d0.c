/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18b2d0
 * RVA: 0x58B2D0
 * Ghidra symbol: FUN_1e5dd18b2d0
 * Signature: undefined FUN_1e5dd18b2d0(void)
 */

void FUN_1e5dd18b2d0(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd76b528 != 0) {
    lVar1 = DAT_1e5dd76b528;
    if ((0xfff < (DAT_1e5dd76b538 - DAT_1e5dd76b528 & 0xfffffffffffffff8U)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd76b528 + -8), 0x1f < (DAT_1e5dd76b528 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd76b528 = 0;
    DAT_1e5dd76b530 = 0;
    DAT_1e5dd76b538 = 0;
  }
  return;
}

