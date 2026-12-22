/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3a320
 * RVA: 0x23A320
 * Ghidra symbol: FUN_1e5dce3a320
 * Signature: undefined FUN_1e5dce3a320(void)
 */

void FUN_1e5dce3a320(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong local_28 [4];
  
  plVar1 = (longlong *)(param_1 + 0x50);
  if (local_28 != plVar1) {
    lVar2 = *plVar1;
    lVar3 = *(longlong *)(param_1 + 0x60);
    *plVar1 = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    if (lVar2 != 0) {
      lVar4 = lVar2;
      if ((0xfff < (ulonglong)((lVar3 - lVar2 >> 2) * 4)) &&
         (lVar4 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}

