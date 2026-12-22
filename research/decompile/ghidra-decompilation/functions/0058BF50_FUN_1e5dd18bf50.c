/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18bf50
 * RVA: 0x58BF50
 * Ghidra symbol: FUN_1e5dd18bf50
 * Signature: undefined FUN_1e5dd18bf50(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd18bf50(void)

{
  if (0xf < DAT_1e5dd769d40) {
    if (0xfff < DAT_1e5dd769d40 + 1) {
      if (0x1f < (CONCAT71(DAT_1e5dd769d28._1_7_,(undefined1)DAT_1e5dd769d28) -
                 *(longlong *)(CONCAT71(DAT_1e5dd769d28._1_7_,(undefined1)DAT_1e5dd769d28) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  _DAT_1e5dd769d38 = 0;
  DAT_1e5dd769d40 = 0xf;
  DAT_1e5dd769d28._0_1_ = 0;
  return;
}

