/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02a10
 * RVA: 0x102A10
 * Ghidra symbol: thunk_FUN_1e5dcd08140
 * Signature: undefined thunk_FUN_1e5dcd08140(void)
 */

void thunk_FUN_1e5dcd08140(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    FUN_1e5dcd0be70(*param_1,param_1[1]);
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)((param_1[2] - lVar1 >> 3) * 8)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

