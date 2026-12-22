/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2c9a0
 * RVA: 0x12C9A0
 * Ghidra symbol: FUN_1e5dcd2c9a0
 * Signature: undefined FUN_1e5dcd2c9a0(void)
 */

void FUN_1e5dcd2c9a0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    do {
      lVar1 = *(longlong *)
               (*(longlong *)(param_1 + 8) +
               (lVar1 + *(longlong *)(param_1 + 0x18) + -1 & *(longlong *)(param_1 + 0x10) - 1U) * 8
               );
      FUN_1e5dcc10ce0(lVar1 + 0x60);
      FUN_1e5dcc10ce0(lVar1 + 0x40);
      FUN_1e5dcc10ce0(lVar1 + 0x20);
      FUN_1e5dcc10ce0(lVar1);
      lVar1 = *(longlong *)(param_1 + 0x20) + -1;
      *(longlong *)(param_1 + 0x20) = lVar1;
    } while (lVar1 != 0);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x10);
    while (0 < lVar1) {
      lVar1 = lVar1 + -1;
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + lVar1 * 8);
      if (lVar2 != 0) {
        thunk_FUN_1e5dcd2e250(lVar2,0x80);
      }
    }
    lVar1 = *(longlong *)(param_1 + 8);
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

