/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6e8a0
 * RVA: 0x36E8A0
 * Ghidra symbol: FUN_1e5dcf6e8a0
 * Signature: undefined FUN_1e5dcf6e8a0(void)
 */

undefined8 *
FUN_1e5dcf6e8a0(undefined8 *param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong *plVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar5 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  uVar5 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar5;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar3 = *(undefined4 *)((longlong)param_3 + 4);
  lVar6 = param_3[1];
  uVar4 = *(undefined4 *)((longlong)param_3 + 0xc);
  *(int *)(param_1 + 4) = (int)*param_3;
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar3;
  *(int *)(param_1 + 5) = (int)lVar6;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar4;
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x14);
  lVar6 = param_3[3];
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(int *)(param_1 + 6) = (int)param_3[2];
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar3;
  *(int *)(param_1 + 7) = (int)lVar6;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar4;
  param_3[2] = 0;
  param_3[3] = 0xf;
  *(undefined1 *)param_3 = 0;
  uVar1 = param_2[3];
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
    uVar9 = uVar1 + 1;
    plVar7 = plVar2;
    plVar10 = param_3;
    if (0xfff < uVar9) {
      plVar7 = (longlong *)plVar2[-1];
      uVar9 = uVar1 + 0x28;
      lVar6 = (longlong)plVar2 - (longlong)plVar7;
      plVar10 = plVar7;
      if (0x1f < lVar6 - 8U) goto LAB_1e5dcf6e9ba;
    }
    thunk_FUN_1e5dcd2e250(plVar7,uVar9,plVar10,param_4,param_3);
  }
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  uVar9 = param_3[3];
  if (0xf < uVar9) {
    lVar6 = *param_3;
    lVar8 = lVar6;
    if (0xfff < uVar9 + 1) {
      lVar8 = *(longlong *)(lVar6 + -8);
      uVar9 = uVar9 + 0x28;
      lVar6 = lVar6 - lVar8;
      if (0x1f < lVar6 - 8U) {
LAB_1e5dcf6e9ba:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar6,uVar9);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar8);
  }
  param_3[2] = 0;
  param_3[3] = 0xf;
  *(undefined1 *)param_3 = 0;
  return param_1;
}

