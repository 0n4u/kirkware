/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18d910
 * RVA: 0x58D910
 * Ghidra symbol: FUN_1e5dd18d910
 * Signature: undefined FUN_1e5dd18d910(void)
 */

void FUN_1e5dd18d910(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_1e5dd76bb18;
  lVar2 = DAT_1e5dd76bb10;
  if (DAT_1e5dd76bb10 != 0) {
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
      FUN_1e5dcc10ce0(lVar2 + 0x20);
      FUN_1e5dcc10ce0();
    }
    lVar2 = DAT_1e5dd76bb10;
    if ((0xfff < (DAT_1e5dd76bb20 - DAT_1e5dd76bb10 & 0xffffffffffffffc0U)) &&
       (lVar2 = *(longlong *)(DAT_1e5dd76bb10 + -8), 0x1f < (DAT_1e5dd76bb10 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    DAT_1e5dd76bb10 = 0;
    DAT_1e5dd76bb18 = 0;
    DAT_1e5dd76bb20 = 0;
  }
  return;
}

