/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18a250
 * RVA: 0x58A250
 * Ghidra symbol: FUN_1e5dd18a250
 * Signature: undefined FUN_1e5dd18a250(void)
 */

void FUN_1e5dd18a250(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd3d5f60 != 0) {
    lVar1 = DAT_1e5dd3d5f60;
    if ((0xfff < (ulonglong)((DAT_1e5dd3d5f70 - DAT_1e5dd3d5f60 >> 2) * 4)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd3d5f60 + -8), 0x1f < (DAT_1e5dd3d5f60 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd3d5f60 = 0;
    DAT_1e5dd3d5f68 = 0;
    DAT_1e5dd3d5f70 = 0;
  }
  return;
}

