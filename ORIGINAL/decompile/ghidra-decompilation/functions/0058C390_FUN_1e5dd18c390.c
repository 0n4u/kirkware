/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18c390
 * RVA: 0x58C390
 * Ghidra symbol: FUN_1e5dd18c390
 * Signature: undefined FUN_1e5dd18c390(void)
 */

void FUN_1e5dd18c390(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_1e5dd76b7e8;
  lVar2 = DAT_1e5dd76b7e0;
  if (DAT_1e5dd76b7e0 != 0) {
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x38) {
      FUN_1e5dcc10ce0(lVar2);
    }
    lVar2 = DAT_1e5dd76b7e0;
    if ((0xfff < (ulonglong)((DAT_1e5dd76b7f0 - DAT_1e5dd76b7e0 >> 3) * 8)) &&
       (lVar2 = *(longlong *)(DAT_1e5dd76b7e0 + -8), 0x1f < (DAT_1e5dd76b7e0 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    DAT_1e5dd76b7e0 = 0;
    DAT_1e5dd76b7e8 = 0;
    DAT_1e5dd76b7f0 = 0;
  }
  return;
}

