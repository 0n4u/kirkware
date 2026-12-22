/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee4560
 * RVA: 0x2E4560
 * Ghidra symbol: FUN_1e5dcee4560
 * Signature: undefined FUN_1e5dcee4560(void)
 */

void FUN_1e5dcee4560(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x50) {
      FUN_1e5dcc10ce0(lVar2 + 0x28);
      FUN_1e5dcc10ce0(lVar2 + 8);
    }
    lVar2 = *param_1;
    lVar1 = lVar2;
    if ((0xfff < (ulonglong)((param_1[2] - lVar2 >> 4) * 0x10)) &&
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

