/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1a540
 * RVA: 0x31A540
 * Ghidra symbol: FUN_1e5dcf1a540
 * Signature: undefined FUN_1e5dcf1a540(void)
 */

void FUN_1e5dcf1a540(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4)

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
  }
  DAT_1e5dd3d6070 = param_2;
  DAT_1e5dd3d6078 = param_3 * 0x1c + param_2;
  DAT_1e5dd3d6080 = param_4 * 0x1c + param_2;
  return;
}

