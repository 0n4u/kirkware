/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4a8b0
 * RVA: 0x14A8B0
 * Ghidra symbol: FUN_1e5dcd4a8b0
 * Signature: undefined FUN_1e5dcd4a8b0(void)
 */

void FUN_1e5dcd4a8b0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    do {
      FUN_1e5dcd3d200(*(undefined8 *)
                       (*(longlong *)(param_1 + 8) +
                       (*(longlong *)(param_1 + 0x18) + -1 + lVar1 &
                       *(longlong *)(param_1 + 0x10) - 1U) * 8));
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
        thunk_FUN_1e5dcd2e250(lVar2,0x98);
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

