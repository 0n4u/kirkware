/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18b7a0
 * RVA: 0x58B7A0
 * Ghidra symbol: FUN_1e5dd18b7a0
 * Signature: undefined FUN_1e5dd18b7a0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd18b7a0(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (0xf < DAT_1e5dd2fa748) {
    lVar1 = CONCAT71(DAT_1e5dd2fa730._1_7_,(undefined1)DAT_1e5dd2fa730);
    lVar2 = lVar1;
    if ((0xfff < DAT_1e5dd2fa748 + 1) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  _DAT_1e5dd2fa740 = 0;
  DAT_1e5dd2fa748 = 0xf;
  DAT_1e5dd2fa730._0_1_ = 0;
  return;
}

