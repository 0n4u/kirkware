/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02ea0
 * RVA: 0x102EA0
 * Ghidra symbol: FUN_1e5dcd02ea0
 * Signature: undefined FUN_1e5dcd02ea0(void)
 */

void FUN_1e5dcd02ea0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = param_1[4];
  if (lVar4 != 0) {
    do {
      plVar1 = *(longlong **)(param_1[1] + (lVar4 + param_1[3] + -1 & param_1[2] - 1) * 8);
      plVar2 = (longlong *)plVar1[7];
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != plVar1);
        plVar1[7] = 0;
      }
      lVar4 = param_1[4] + -1;
      param_1[4] = lVar4;
    } while (lVar4 != 0);
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    lVar4 = param_1[2];
    while (0 < lVar4) {
      lVar4 = lVar4 + -1;
      lVar5 = *(longlong *)(param_1[1] + lVar4 * 8);
      if (lVar5 != 0) {
        thunk_FUN_1e5dcd2e250(lVar5,0x40);
      }
    }
    lVar4 = param_1[1];
    lVar5 = lVar4;
    if ((0xfff < (ulonglong)(param_1[2] * 8)) &&
       (lVar5 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
    param_1[1] = 0;
    param_1[2] = 0;
  }
  uVar3 = *param_1;
  *param_1 = 0;
  thunk_FUN_1e5dcd2e250(uVar3,0x10);
  return;
}

