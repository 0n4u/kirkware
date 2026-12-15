/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc11350
 * RVA: 0x11350
 * Ghidra symbol: FUN_1e5dcc11350
 * Signature: undefined FUN_1e5dcc11350(void)
 */

void FUN_1e5dcc11350(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_2;
  if ((0xfff < (ulonglong)(param_3 * 8)) &&
     (lVar1 = *(longlong *)(param_2 + -8), 0x1f < (param_2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_1e5dcd2e250(lVar1);
  return;
}

