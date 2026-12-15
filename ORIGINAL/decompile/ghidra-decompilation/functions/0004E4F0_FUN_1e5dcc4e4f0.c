/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4e4f0
 * RVA: 0x4E4F0
 * Ghidra symbol: FUN_1e5dcc4e4f0
 * Signature: undefined FUN_1e5dcc4e4f0(void)
 */

void FUN_1e5dcc4e4f0(longlong param_1)

{
  undefined1 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    puVar1 = *(undefined1 **)(param_1 + 0x20);
    for (puVar4 = *(undefined1 **)(param_1 + 0x18); puVar4 != puVar1; puVar4 = puVar4 + 0x10) {
      FUN_1e5dcc454c0(puVar4 + 8,*puVar4);
    }
    lVar2 = *(longlong *)(param_1 + 8);
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x10)) &&
       (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  return;
}

