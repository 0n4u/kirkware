/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2ad30
 * RVA: 0x2AD30
 * Ghidra symbol: FUN_1e5dcc2ad30
 * Signature: undefined FUN_1e5dcc2ad30(void)
 */

void FUN_1e5dcc2ad30(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = param_3 * 0x20;
  lVar1 = param_2;
  if (0xfff < uVar2) {
    lVar1 = *(longlong *)(param_2 + -8);
    uVar2 = uVar2 + 0x27;
    if (0x1f < (param_2 - lVar1) - 8U) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_1e5dcd2e250(lVar1,uVar2);
  return;
}

