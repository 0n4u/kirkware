/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc88d00
 * RVA: 0x88D00
 * Ghidra symbol: FUN_1e5dcc88d00
 * Signature: undefined FUN_1e5dcc88d00(void)
 */

void FUN_1e5dcc88d00(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_2;
  if ((0xfff < param_3 * 2 + 2U) &&
     (lVar1 = *(longlong *)(param_2 + -8), 0x1f < (param_2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_1e5dcd2e250(lVar1);
  return;
}

