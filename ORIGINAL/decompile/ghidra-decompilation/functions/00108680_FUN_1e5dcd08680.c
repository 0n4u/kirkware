/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd08680
 * RVA: 0x108680
 * Ghidra symbol: FUN_1e5dcd08680
 * Signature: undefined FUN_1e5dcd08680(void)
 */

void FUN_1e5dcd08680(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_2 != (longlong *)0x0) {
    lVar2 = *param_2;
    if (lVar2 != 0) {
      lVar1 = param_2[1];
      for (; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
        FUN_1e5dcc10ce0(lVar2 + 0x20);
        FUN_1e5dcc10ce0(lVar2);
      }
      lVar2 = *param_2;
      lVar1 = lVar2;
      if ((0xfff < (param_2[2] - lVar2 & 0xffffffffffffffc0U)) &&
         (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar1);
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
    }
    thunk_FUN_1e5dcd2e250(param_2,0x18);
  }
  return;
}

