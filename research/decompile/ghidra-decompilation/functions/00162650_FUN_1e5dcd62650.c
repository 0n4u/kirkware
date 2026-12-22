/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd62650
 * RVA: 0x162650
 * Ghidra symbol: FUN_1e5dcd62650
 * Signature: undefined FUN_1e5dcd62650(void)
 */

void FUN_1e5dcd62650(longlong *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong local_res8 [4];
  
  uVar5 = 0;
  if ((int)param_1[0x10] != 0) {
    do {
      uVar4 = (ulonglong)uVar5;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(param_1[5] + uVar4 * 4) = 0;
    } while (uVar5 < *(uint *)(param_1 + 0x10));
  }
  uVar5 = *(uint *)((longlong)param_1 + 0x1c);
  lVar7 = param_1[8];
  *param_1 = lVar7;
  *(undefined4 *)(param_1 + 3) = 0;
  *(uint *)(param_1 + 2) = uVar5;
  *(uint *)(param_1 + 1) = uVar5;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  if (*(int *)((longlong)param_1 + 100) == 0) {
    local_res8[0] = (ulonglong)*(uint *)((longlong)param_1 + 0x54);
    while (local_res8[0] != 0) {
      iVar2 = (**(code **)param_1[9])((undefined8 *)param_1[9],lVar7,local_res8);
      *(int *)(param_1 + 0x11) = iVar2;
      if (iVar2 != 0) break;
      if (local_res8[0] == 0) goto LAB_1e5dcd626cf;
      *(int *)(param_1 + 2) = (int)param_1[2] + (int)local_res8[0];
      uVar5 = (int)param_1[2] - (int)param_1[1];
      if (*(uint *)((longlong)param_1 + 0x5c) < uVar5) break;
      lVar7 = (ulonglong)uVar5 + *param_1;
      local_res8[0] = ((ulonglong)*(uint *)((longlong)param_1 + 0x54) - lVar7) + param_1[8];
    }
  }
  else {
    uVar4 = param_1[0xd];
    uVar8 = (uint)uVar4;
    if (~uVar5 <= uVar4) {
      uVar8 = ~uVar5;
    }
    param_1[0xd] = uVar4 - uVar8;
    *(uint *)(param_1 + 2) = uVar8 + uVar5;
    if (uVar4 - uVar8 == 0) {
LAB_1e5dcd626cf:
      *(undefined4 *)(param_1 + 10) = 1;
    }
  }
  uVar5 = *(uint *)(param_1 + 1);
  uVar8 = *(int *)((longlong)param_1 + 0x1c) - (int)param_1[3];
  if (~uVar5 <= uVar8) {
    uVar8 = ~uVar5;
  }
  uVar6 = (int)param_1[2] - uVar5;
  if (*(uint *)((longlong)param_1 + 0x5c) < uVar6) {
    uVar3 = uVar6 - *(uint *)((longlong)param_1 + 0x5c);
  }
  else {
    uVar3 = uVar6;
    if (uVar6 != 0) {
      uVar3 = 1;
    }
  }
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar6 <= *(uint *)(param_1 + 4)) {
    uVar1 = uVar6;
  }
  *(uint *)((longlong)param_1 + 0x14) = uVar1;
  if (uVar8 <= uVar3) {
    uVar3 = uVar8;
  }
  *(uint *)((longlong)param_1 + 0xc) = uVar3 + uVar5;
  return;
}

