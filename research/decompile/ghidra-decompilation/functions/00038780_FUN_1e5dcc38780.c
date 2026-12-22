/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc38780
 * RVA: 0x38780
 * Ghidra symbol: FUN_1e5dcc38780
 * Signature: undefined FUN_1e5dcc38780(void)
 */

void FUN_1e5dcc38780(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
      FUN_1e5dcc38830(lVar2 + 0x28);
      FUN_1e5dcc0e9c0(lVar2 + 0x10);
    }
    lVar2 = *param_1;
    lVar1 = lVar2;
    if ((0xfff < (param_1[2] - lVar2 & 0xffffffffffffffc0U)) &&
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

