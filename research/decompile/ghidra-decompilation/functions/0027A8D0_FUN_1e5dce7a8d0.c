/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7a8d0
 * RVA: 0x27A8D0
 * Ghidra symbol: FUN_1e5dce7a8d0
 * Signature: undefined FUN_1e5dce7a8d0(void)
 */

void FUN_1e5dce7a8d0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 == 0) {
    return;
  }
  lVar2 = lVar1;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x70)) &&
     (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_1e5dcd2e250(lVar2);
  return;
}

