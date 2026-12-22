/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd03c50
 * RVA: 0x103C50
 * Ghidra symbol: FUN_1e5dcd03c50
 * Signature: undefined FUN_1e5dcd03c50(void)
 */

void FUN_1e5dcd03c50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x18) {
      if (*(longlong *)(lVar2 + 0x10) != 0) {
        FUN_1e5dcd08680();
      }
    }
    lVar2 = *param_1;
    lVar1 = lVar2;
    if ((0xfff < (ulonglong)((param_1[2] - lVar2 >> 3) * 8)) &&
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

