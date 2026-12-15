/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18a790
 * RVA: 0x58A790
 * Ghidra symbol: FUN_1e5dd18a790
 * Signature: undefined FUN_1e5dd18a790(void)
 */

void FUN_1e5dd18a790(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_1e5dd76b370;
  lVar2 = DAT_1e5dd76b368;
  if (DAT_1e5dd76b368 != 0) {
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x30) {
      FUN_1e5dcc10ce0(lVar2);
    }
    lVar2 = DAT_1e5dd76b368;
    if ((0xfff < (ulonglong)((DAT_1e5dd76b378 - DAT_1e5dd76b368 >> 4) * 0x10)) &&
       (lVar2 = *(longlong *)(DAT_1e5dd76b368 + -8), 0x1f < (DAT_1e5dd76b368 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    DAT_1e5dd76b368 = 0;
    DAT_1e5dd76b370 = 0;
    DAT_1e5dd76b378 = 0;
  }
  return;
}

