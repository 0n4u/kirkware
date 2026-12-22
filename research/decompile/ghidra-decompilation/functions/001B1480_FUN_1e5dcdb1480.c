/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb1480
 * RVA: 0x1B1480
 * Ghidra symbol: FUN_1e5dcdb1480
 * Signature: undefined FUN_1e5dcdb1480(void)
 */

void FUN_1e5dcdb1480(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 == 0) {
    return;
  }
  lVar2 = lVar1;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 4)) &&
     (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_1e5dcd2e250(lVar2);
  return;
}

