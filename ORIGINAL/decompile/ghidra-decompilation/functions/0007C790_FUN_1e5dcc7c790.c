/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7c790
 * RVA: 0x7C790
 * Ghidra symbol: FUN_1e5dcc7c790
 * Signature: undefined FUN_1e5dcc7c790(void)
 */

undefined8 * FUN_1e5dcc7c790(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  plVar1 = param_1 + 4;
  *plVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 7;
  *(undefined2 *)plVar1 = 0;
  lVar2 = param_2[4];
  param_2[4] = -1;
  param_1[8] = lVar2;
  if (plVar1 != param_2) {
    if (7 < (ulonglong)param_1[7]) {
      lVar2 = *plVar1;
      lVar5 = lVar2;
      if ((0xfff < param_1[7] * 2 + 2U) &&
         (lVar5 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar5);
    }
    param_1[6] = 0;
    param_1[7] = 7;
    *(undefined2 *)plVar1 = 0;
    uVar3 = *(undefined4 *)((longlong)param_2 + 4);
    lVar2 = param_2[1];
    uVar4 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(int *)plVar1 = (int)*param_2;
    *(undefined4 *)((longlong)param_1 + 0x24) = uVar3;
    *(int *)(param_1 + 5) = (int)lVar2;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uVar4;
    uVar3 = *(undefined4 *)((longlong)param_2 + 0x14);
    lVar2 = param_2[3];
    uVar4 = *(undefined4 *)((longlong)param_2 + 0x1c);
    *(int *)(param_1 + 6) = (int)param_2[2];
    *(undefined4 *)((longlong)param_1 + 0x34) = uVar3;
    *(int *)(param_1 + 7) = (int)lVar2;
    *(undefined4 *)((longlong)param_1 + 0x3c) = uVar4;
    param_2[2] = 0;
    param_2[3] = 7;
    *(undefined2 *)param_2 = 0;
  }
  FUN_1e5dcc7c6a0(param_1,param_2 + 5);
  return param_1;
}

