/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2d430
 * RVA: 0x12D430
 * Ghidra symbol: FUN_1e5dcd2d430
 * Signature: undefined FUN_1e5dcd2d430(void)
 */

void FUN_1e5dcd2d430(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x60) {
      FUN_1e5dcc10ce0(lVar2 + 0x40);
      FUN_1e5dcc10ce0(lVar2 + 0x20);
      FUN_1e5dcc10ce0(lVar2);
    }
    lVar2 = *param_1;
    lVar1 = lVar2;
    if ((0xfff < (ulonglong)((param_1[2] - lVar2 >> 5) * 0x20)) &&
       (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x60 + param_2;
  param_1[2] = param_4 * 0x60 + param_2;
  return;
}

