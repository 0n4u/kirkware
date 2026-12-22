/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc931c0
 * RVA: 0x931C0
 * Ghidra symbol: FUN_1e5dcc931c0
 * Signature: undefined FUN_1e5dcc931c0(void)
 */

void FUN_1e5dcc931c0(longlong param_1,undefined8 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar9 = (ulonglong)param_3;
  uVar7 = *(uint *)(param_1 + 0x10);
  uVar5 = uVar7 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar5;
  if (uVar5 < uVar7) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar7 = uVar7 >> 3 & 0x3f;
  if (uVar7 != 0) {
    uVar5 = 0x40 - uVar7;
    lVar6 = (ulonglong)uVar7 + 0x18 + param_1;
    if (param_3 < uVar5) goto LAB_1e5dcc932a3;
    FUN_1e5dd16b4d0(lVar6,param_2,uVar5);
    FUN_1e5dcc929a0(param_1,param_1 + 0x18);
    param_2 = (undefined8 *)((longlong)param_2 + (ulonglong)uVar5);
    uVar9 = (ulonglong)(param_3 - uVar5);
  }
  uVar7 = (uint)uVar9;
  if (0x3f < uVar7) {
    uVar8 = uVar9 >> 6;
    do {
      uVar4 = param_2[1];
      *(undefined8 *)(param_1 + 0x18) = *param_2;
      *(undefined8 *)(param_1 + 0x20) = uVar4;
      uVar4 = param_2[3];
      *(undefined8 *)(param_1 + 0x28) = param_2[2];
      *(undefined8 *)(param_1 + 0x30) = uVar4;
      uVar1 = *(undefined4 *)((longlong)param_2 + 0x24);
      uVar2 = *(undefined4 *)(param_2 + 5);
      uVar3 = *(undefined4 *)((longlong)param_2 + 0x2c);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      *(undefined4 *)(param_1 + 0x40) = uVar2;
      *(undefined4 *)(param_1 + 0x44) = uVar3;
      uVar1 = *(undefined4 *)((longlong)param_2 + 0x34);
      uVar2 = *(undefined4 *)(param_2 + 7);
      uVar3 = *(undefined4 *)((longlong)param_2 + 0x3c);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 6);
      *(undefined4 *)(param_1 + 0x4c) = uVar1;
      *(undefined4 *)(param_1 + 0x50) = uVar2;
      *(undefined4 *)(param_1 + 0x54) = uVar3;
      FUN_1e5dcc929a0(param_1,(undefined8 *)(param_1 + 0x18));
      param_2 = param_2 + 8;
      uVar7 = (int)uVar9 - 0x40;
      uVar9 = (ulonglong)uVar7;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  lVar6 = param_1 + 0x18;
  uVar9 = (ulonglong)uVar7;
LAB_1e5dcc932a3:
  FUN_1e5dd16b4d0(lVar6,param_2,uVar9);
  return;
}

