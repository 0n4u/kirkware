/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18a020
 * RVA: 0x58A020
 * Ghidra symbol: FUN_1e5dd18a020
 * Signature: undefined FUN_1e5dd18a020(void)
 */

void FUN_1e5dd18a020(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_1e5dd3d5f38;
  lVar2 = DAT_1e5dd3d5f30;
  if (DAT_1e5dd3d5f30 != 0) {
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
      FUN_1e5dcc10ce0(lVar2 + 0x48);
      FUN_1e5dcc10ce0(lVar2 + 0x20);
      FUN_1e5dcc10ce0(lVar2);
    }
    lVar2 = DAT_1e5dd3d5f30;
    if ((0xfff < (ulonglong)((DAT_1e5dd3d5f40 - DAT_1e5dd3d5f30 >> 3) * 8)) &&
       (lVar2 = *(longlong *)(DAT_1e5dd3d5f30 + -8), 0x1f < (DAT_1e5dd3d5f30 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    DAT_1e5dd3d5f30 = 0;
    DAT_1e5dd3d5f38 = 0;
    DAT_1e5dd3d5f40 = 0;
  }
  return;
}

