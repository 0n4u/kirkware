/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce285a0
 * RVA: 0x2285A0
 * Ghidra symbol: FUN_1e5dce285a0
 * Signature: undefined FUN_1e5dce285a0(void)
 */

longlong * FUN_1e5dce285a0(longlong *param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  
  iVar1 = (int)param_2[4];
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 1) {
    FUN_1e5dce283e0(param_1,param_2);
  }
  else if (iVar1 == 2) {
    lVar6 = param_2[2];
    lVar5 = param_2[1];
    lVar2 = *param_2;
    param_2[2] = 0;
    param_2[1] = 0;
    *param_2 = 0;
    *param_1 = lVar2;
    param_1[1] = lVar5;
    param_1[2] = lVar6;
  }
  else if (iVar1 == 3) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar3 = *(undefined4 *)((longlong)param_2 + 4);
    lVar6 = param_2[1];
    uVar4 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(int *)param_1 = (int)*param_2;
    *(undefined4 *)((longlong)param_1 + 4) = uVar3;
    *(int *)(param_1 + 1) = (int)lVar6;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar4;
    lVar6 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = lVar6;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
  }
  else if (iVar1 == 4) {
    *(char *)param_1 = (char)*param_2;
  }
  else if (iVar1 == 5) {
    *param_1 = *param_2;
  }
  iVar1 = (int)param_2[4];
  if (iVar1 == 1) {
    FUN_1e5dce2c760(param_2,param_2,*(undefined8 *)(*param_2 + 8));
    thunk_FUN_1e5dcd2e250(*param_2,0x68);
  }
  else if (iVar1 == 2) {
    lVar6 = *param_2;
    if (lVar6 != 0) {
      lVar5 = param_2[1];
      for (; lVar6 != lVar5; lVar6 = lVar6 + 0x28) {
        FUN_1e5dce28510(lVar6,*(undefined4 *)(lVar6 + 0x20));
      }
      lVar6 = *param_2;
      lVar5 = lVar6;
      if ((0xfff < (ulonglong)((param_2[2] - lVar6 >> 3) * 8)) &&
         (lVar5 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar5) - 8U)) {
LAB_1e5dce2877c:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar5);
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
    }
  }
  else if (iVar1 == 3) {
    if (0xf < (ulonglong)param_2[3]) {
      lVar6 = *param_2;
      lVar5 = lVar6;
      if ((0xfff < param_2[3] + 1U) &&
         (lVar5 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar5) - 8U)) goto LAB_1e5dce2877c;
      thunk_FUN_1e5dcd2e250(lVar5);
    }
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
  }
  *(undefined4 *)(param_2 + 4) = 0;
  return param_1;
}

