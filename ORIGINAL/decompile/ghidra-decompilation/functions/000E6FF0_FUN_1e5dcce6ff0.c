/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce6ff0
 * RVA: 0xE6FF0
 * Ghidra symbol: FUN_1e5dcce6ff0
 * Signature: undefined FUN_1e5dcce6ff0(void)
 */

longlong * FUN_1e5dcce6ff0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  lVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar1;
  lVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = lVar1;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar2 = *(undefined4 *)((longlong)param_3 + 4);
  lVar1 = param_3[1];
  uVar3 = *(undefined4 *)((longlong)param_3 + 0xc);
  *(int *)(param_1 + 4) = (int)*param_3;
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar2;
  *(int *)(param_1 + 5) = (int)lVar1;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar3;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x14);
  lVar1 = param_3[3];
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(int *)(param_1 + 6) = (int)param_3[2];
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar2;
  *(int *)(param_1 + 7) = (int)lVar1;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar3;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0xf;
  if (0xf < (ulonglong)param_2[3]) {
    lVar1 = *param_2;
    lVar4 = lVar1;
    if ((0xfff < param_2[3] + 1U) &&
       (lVar4 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar4) - 8U)) goto LAB_1e5dcce710b;
    thunk_FUN_1e5dcd2e250(lVar4);
  }
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  if (0xf < (ulonglong)param_3[3]) {
    lVar1 = *param_3;
    lVar4 = lVar1;
    if ((0xfff < param_3[3] + 1U) &&
       (lVar4 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar4) - 8U)) {
LAB_1e5dcce710b:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar4);
  }
  param_3[2] = 0;
  *(undefined1 *)param_3 = 0;
  param_3[3] = 0xf;
  return param_1;
}

