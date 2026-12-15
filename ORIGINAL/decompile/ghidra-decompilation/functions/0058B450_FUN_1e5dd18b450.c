/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18b450
 * RVA: 0x58B450
 * Ghidra symbol: FUN_1e5dd18b450
 * Signature: undefined FUN_1e5dd18b450(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd18b450(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (0xf < DAT_1e5dd2fa6a8) {
    lVar1 = CONCAT71(DAT_1e5dd2fa690._1_7_,(undefined1)DAT_1e5dd2fa690);
    lVar2 = lVar1;
    if ((0xfff < DAT_1e5dd2fa6a8 + 1) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  _DAT_1e5dd2fa6a0 = 0;
  DAT_1e5dd2fa6a8 = 0xf;
  DAT_1e5dd2fa690._0_1_ = 0;
  return;
}

