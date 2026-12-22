/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3f5f0
 * RVA: 0x23F5F0
 * Ghidra symbol: FUN_1e5dce3f5f0
 * Signature: undefined FUN_1e5dce3f5f0(void)
 */

void FUN_1e5dce3f5f0(longlong *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined1 uVar9;
  float fVar10;
  float fVar11;
  longlong local_res8;
  
  lVar4 = *(longlong *)(*param_1 + 0x880);
  if (lVar4 != 0) {
    uVar3 = *(undefined4 *)(lVar4 + 0xa8);
    *(int *)(lVar4 + 0xa8) = (int)param_1[0xd];
    *(undefined4 *)(param_1 + 0xd) = uVar3;
    uVar3 = *(undefined4 *)(lVar4 + 0xac);
    *(undefined4 *)(lVar4 + 0xac) = *(undefined4 *)((longlong)param_1 + 0x6c);
    *(undefined4 *)((longlong)param_1 + 0x6c) = uVar3;
    lVar6 = param_1[0xe];
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(lVar4 + 0xb0);
    *(int *)(lVar4 + 0xb0) = (int)lVar6;
    uVar3 = *(undefined4 *)((longlong)param_1 + 0x74);
    *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)(lVar4 + 0xb4);
    *(undefined4 *)(lVar4 + 0xb4) = uVar3;
    lVar6 = param_1[0xf];
    param_1[0xf] = *(longlong *)(lVar4 + 0xb8);
    *(longlong *)(lVar4 + 0xb8) = lVar6;
  }
  lVar4 = *param_1;
  if ((((*(float *)(lVar4 + 0x80) != 0.0) || (*(float *)(lVar4 + 0x84) != 0.0)) ||
      (*(float *)(lVar4 + 0x88) != 0.0)) || (*(float *)(lVar4 + 0x8c) != 0.0)) {
    FUN_1e5dcdd70e0();
    FUN_1e5dcdd6870();
    local_res8 = 0;
    FUN_1e5dcdc7ac0(0xe);
    local_res8 = 0;
    FUN_1e5dce0ca60(&local_res8);
    local_res8 = (ulonglong)*(uint *)(lVar4 + 0x8c) << 0x20;
    FUN_1e5dce0ca60(&local_res8);
    FUN_1e5dcdc7b50(1);
  }
  FUN_1e5dcdd70e0();
  lVar4 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x49cc);
  param_1[3] = *(longlong *)(DAT_1e5dd3ea8c8 + 0x49c4);
  param_1[4] = lVar4;
  fVar10 = *(float *)(param_1 + 3);
  fVar1 = *(float *)((longlong)param_1 + 0x1c);
  fVar11 = *(float *)(param_1 + 4);
  *(float *)(param_1 + 3) = (float)(int)fVar10;
  fVar2 = *(float *)((longlong)param_1 + 0x24);
  *(float *)((longlong)param_1 + 0x1c) = (float)(int)fVar1;
  *(float *)(param_1 + 4) = (float)(int)fVar11;
  fVar11 = (float)(int)fVar11 - (float)(int)fVar10;
  *(float *)((longlong)param_1 + 0x24) = (float)(int)fVar2;
  fVar10 = (float)(int)fVar2 - (float)(int)fVar1;
  lVar4 = param_1[1];
  if ((*(float *)(lVar4 + 0x2c) - *(float *)(lVar4 + 0x24) != fVar11) ||
     (*(float *)(lVar4 + 0x30) - *(float *)(lVar4 + 0x28) != fVar10)) {
    *(float *)(lVar4 + 0x2c) = *(float *)(lVar4 + 0x24) + fVar11;
    *(float *)(lVar4 + 0x30) = *(float *)(lVar4 + 0x28) + fVar10;
    lVar4 = param_1[1];
    lVar6 = *param_1;
    *(uint *)(lVar6 + 0x82c) = *(uint *)(lVar6 + 0x82c) | 4;
    *(undefined1 *)(lVar6 + 0x828) = 1;
    if (lVar4 != 0) {
      for (plVar7 = *(longlong **)(lVar6 + 0x830);
          (plVar8 = (longlong *)0x0, plVar7 != *(longlong **)(lVar6 + 0x838) &&
          (plVar8 = plVar7, *plVar7 != *(longlong *)(lVar4 + 0x18))); plVar7 = plVar7 + 5) {
      }
      *(uint *)((longlong)plVar8 + 0x24) = *(uint *)((longlong)plVar8 + 0x24) | 4;
      *(undefined1 *)((longlong)plVar8 + 0x22) = 1;
    }
  }
  lVar4 = param_1[1];
  if (*(char *)((longlong)param_1 + 100) != '\0') {
    for (lVar4 = *(longlong *)(lVar4 + 0x40); lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x50)) {
      if ((*(char *)(lVar4 + 0x85) == '\0') || (*(char *)(lVar4 + 0x10) == '\0')) {
        uVar9 = 0;
      }
      else {
        uVar9 = 1;
      }
      *(undefined1 *)(lVar4 + 0x86) = uVar9;
      *(undefined1 *)(lVar4 + 0x85) = 0;
      *(undefined1 *)(lVar4 + 0x10) = 0;
    }
    plVar7 = param_1 + 1;
    *(undefined4 *)(*plVar7 + 0x20) = 1;
    lVar4 = *plVar7;
    uVar5 = *(undefined8 *)((longlong)param_1 + 0x5c);
    *(undefined8 *)(lVar4 + 0x70) = *(undefined8 *)((longlong)param_1 + 0x54);
    *(undefined8 *)(lVar4 + 0x78) = uVar5;
    *(undefined8 *)(*plVar7 + 0x40) = 0;
    *plVar7 = 0;
    return;
  }
  *(undefined4 *)(lVar4 + 0x20) = 0;
  param_1[1] = 0;
  return;
}

