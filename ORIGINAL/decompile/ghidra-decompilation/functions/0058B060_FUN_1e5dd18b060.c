/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18b060
 * RVA: 0x58B060
 * Ghidra symbol: FUN_1e5dd18b060
 * Signature: undefined FUN_1e5dd18b060(void)
 */

void FUN_1e5dd18b060(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (0xf < DAT_1e5dd2fa688) {
    lVar1 = CONCAT71(s_ocalhost_1e5dd2fa671._0_7_,DAT_1e5dd2fa670);
    lVar2 = lVar1;
    if ((0xfff < DAT_1e5dd2fa688 + 1) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  DAT_1e5dd2fa680 = 0;
  DAT_1e5dd2fa688 = 0xf;
  DAT_1e5dd2fa670 = 0;
  return;
}

