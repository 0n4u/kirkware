/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8bf10
 * RVA: 0x18BF10
 * Ghidra symbol: FUN_1e5dcd8bf10
 * Signature: undefined FUN_1e5dcd8bf10(void)
 */

void FUN_1e5dcd8bf10(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x60) {
      FUN_1e5dcc10ce0(lVar2 + 0x40);
      FUN_1e5dcc2a450(lVar2 + 0x20);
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
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

