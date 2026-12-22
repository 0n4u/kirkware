/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd130a0
 * RVA: 0x1130A0
 * Ghidra symbol: FUN_1e5dcd130a0
 * Signature: undefined FUN_1e5dcd130a0(void)
 */

void FUN_1e5dcd130a0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    for (lVar2 = lVar1; lVar2 != param_1[1]; lVar2 = lVar2 + 0x10) {
      if (*(int *)(lVar2 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c5b10();
      }
    }
    lVar2 = lVar1;
    if ((0xfff < (param_1[2] - lVar1 & 0xfffffffffffffff0U)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

