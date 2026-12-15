/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4a020
 * RVA: 0x14A020
 * Ghidra symbol: FUN_1e5dcd4a020
 * Signature: undefined FUN_1e5dcd4a020(void)
 */

longlong * FUN_1e5dcd4a020(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      lVar2 = lVar1;
      if ((0xfff < (ulonglong)((param_1[2] - lVar1 >> 2) * 4)) &&
         (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar2);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}

