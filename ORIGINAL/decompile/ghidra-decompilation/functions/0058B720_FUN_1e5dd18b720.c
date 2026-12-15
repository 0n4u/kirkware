/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18b720
 * RVA: 0x58B720
 * Ghidra symbol: FUN_1e5dd18b720
 * Signature: undefined FUN_1e5dd18b720(void)
 */

void FUN_1e5dd18b720(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (0xf < DAT_1e5dd2fa768) {
    lVar1 = CONCAT71(DAT_1e5dd2fa750._1_7_,(undefined1)DAT_1e5dd2fa750);
    lVar2 = lVar1;
    if ((0xfff < DAT_1e5dd2fa768 + 1) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  DAT_1e5dd2fa760 = 0;
  DAT_1e5dd2fa768 = 0xf;
  DAT_1e5dd2fa750._0_1_ = 0;
  return;
}

