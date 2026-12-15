/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce66e40
 * RVA: 0x266E40
 * Ghidra symbol: FUN_1e5dce66e40
 * Signature: undefined FUN_1e5dce66e40(void)
 */

longlong * FUN_1e5dce66e40(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  do {
    if (param_1 == param_2) {
      return param_3;
    }
    if (param_3 != param_1) {
      lVar1 = *param_3;
      if (lVar1 != 0) {
        lVar2 = lVar1;
        if ((0xfff < (ulonglong)((param_3[2] - lVar1 >> 2) * 4)) &&
           (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar2);
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
      }
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    param_3 = param_3 + 3;
    param_1 = param_1 + 3;
  } while( true );
}

