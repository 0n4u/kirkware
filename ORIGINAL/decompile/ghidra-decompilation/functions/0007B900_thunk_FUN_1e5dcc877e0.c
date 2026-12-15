/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7b900
 * RVA: 0x7B900
 * Ghidra symbol: thunk_FUN_1e5dcc877e0
 * Signature: undefined thunk_FUN_1e5dcc877e0(void)
 */

void thunk_FUN_1e5dcc877e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (7 < (ulonglong)param_1[3]) {
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < param_1[3] * 2 + 2U) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  return;
}

