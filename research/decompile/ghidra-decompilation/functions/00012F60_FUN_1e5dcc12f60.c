/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc12f60
 * RVA: 0x12F60
 * Ghidra symbol: FUN_1e5dcc12f60
 * Signature: undefined FUN_1e5dcc12f60(void)
 */

void FUN_1e5dcc12f60(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 != 0) {
    do {
      lVar2 = lVar2 + -1;
      *(longlong *)(param_1 + 0x20) = lVar2;
    } while (lVar2 != 0);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x10);
    while (0 < lVar2) {
      lVar2 = lVar2 + -1;
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + lVar2 * 8);
      if (lVar1 != 0) {
        if (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U) goto LAB_1e5dcc13047;
        thunk_FUN_1e5dcd2e250(*(longlong *)(lVar1 + -8),0x304f);
      }
    }
    lVar2 = *(longlong *)(param_1 + 8);
    lVar1 = lVar2;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
LAB_1e5dcc13047:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    *(longlong *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}

