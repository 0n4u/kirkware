/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce81f10
 * RVA: 0x281F10
 * Ghidra symbol: FUN_1e5dce81f10
 * Signature: undefined FUN_1e5dce81f10(void)
 */

void FUN_1e5dce81f10(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    plVar1 = *(longlong **)(param_1 + 0x20);
    for (plVar5 = *(longlong **)(param_1 + 0x18); plVar5 != plVar1; plVar5 = plVar5 + 8) {
      plVar2 = (longlong *)plVar5[7];
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != plVar5);
        plVar5[7] = 0;
      }
    }
    lVar3 = *(longlong *)(param_1 + 8);
    lVar4 = lVar3;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x40)) &&
       (lVar4 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar4);
  }
  return;
}

