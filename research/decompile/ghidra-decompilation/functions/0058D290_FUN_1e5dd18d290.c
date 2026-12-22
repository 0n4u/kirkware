/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18d290
 * RVA: 0x58D290
 * Ghidra symbol: FUN_1e5dd18d290
 * Signature: undefined FUN_1e5dd18d290(void)
 */

void FUN_1e5dd18d290(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd3d6070 != 0) {
    lVar1 = DAT_1e5dd3d6070;
    if ((0xfff < (ulonglong)((DAT_1e5dd3d6080 - DAT_1e5dd3d6070 >> 2) * 4)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd3d6070 + -8), 0x1f < (DAT_1e5dd3d6070 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd3d6070 = 0;
    DAT_1e5dd3d6078 = 0;
    DAT_1e5dd3d6080 = 0;
  }
  return;
}

