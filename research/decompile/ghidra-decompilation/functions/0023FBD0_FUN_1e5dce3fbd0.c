/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3fbd0
 * RVA: 0x23FBD0
 * Ghidra symbol: FUN_1e5dce3fbd0
 * Signature: undefined FUN_1e5dce3fbd0(void)
 */

void FUN_1e5dce3fbd0(longlong *param_1)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  lVar5 = *(longlong *)(*param_1 + 0x880);
  if (lVar5 != 0) {
    uVar4 = *(undefined4 *)(lVar5 + 0xa8);
    *(int *)(lVar5 + 0xa8) = (int)param_1[0x10];
    *(undefined4 *)(param_1 + 0x10) = uVar4;
    uVar4 = *(undefined4 *)(lVar5 + 0xac);
    *(undefined4 *)(lVar5 + 0xac) = *(undefined4 *)((longlong)param_1 + 0x84);
    *(undefined4 *)((longlong)param_1 + 0x84) = uVar4;
    lVar7 = param_1[0x11];
    *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(lVar5 + 0xb0);
    *(int *)(lVar5 + 0xb0) = (int)lVar7;
    uVar4 = *(undefined4 *)((longlong)param_1 + 0x8c);
    *(undefined4 *)((longlong)param_1 + 0x8c) = *(undefined4 *)(lVar5 + 0xb4);
    *(undefined4 *)(lVar5 + 0xb4) = uVar4;
    lVar7 = param_1[0x12];
    param_1[0x12] = *(longlong *)(lVar5 + 0xb8);
    *(longlong *)(lVar5 + 0xb8) = lVar7;
  }
  FUN_1e5dcdd70e0();
  plVar1 = param_1 + 2;
  if ((char)param_1[10] != '\0') {
    uVar6 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x49cc);
    lVar5 = *plVar1;
    *(undefined8 *)(lVar5 + 0x30) = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x49c4);
    *(undefined8 *)(lVar5 + 0x38) = uVar6;
  }
  if (*(char *)((longlong)param_1 + 0x51) == '\0') {
    *plVar1 = 0;
    return;
  }
  lVar5 = *plVar1;
  if (*(float *)(param_1 + 8) <= 0.0 && *(float *)(param_1 + 8) != 0.0) {
    *(float *)(param_1 + 8) = *(float *)(lVar5 + 0x38) - *(float *)(lVar5 + 0x30);
  }
  if (*(float *)((longlong)param_1 + 0x44) <= 0.0 && *(float *)((longlong)param_1 + 0x44) != 0.0) {
    *(float *)((longlong)param_1 + 0x44) = *(float *)(lVar5 + 0x3c) - *(float *)(lVar5 + 0x34);
  }
  fVar2 = *(float *)((longlong)param_1 + 0x3c);
  *(float *)(lVar5 + 0x40) =
       (*(float *)(lVar5 + 0x38) - *(float *)(lVar5 + 0x30)) * *(float *)(param_1 + 7) +
       *(float *)(lVar5 + 0x30);
  *(float *)(lVar5 + 0x44) =
       (*(float *)(lVar5 + 0x3c) - *(float *)(lVar5 + 0x34)) * fVar2 + *(float *)(lVar5 + 0x34);
  lVar5 = param_1[2];
  fVar2 = *(float *)((longlong)param_1 + 0x4c);
  fVar3 = *(float *)((longlong)param_1 + 0x44);
  *(float *)(lVar5 + 0x48) =
       *(float *)(param_1 + 8) * *(float *)(param_1 + 9) + *(float *)(lVar5 + 0x40);
  *(float *)(lVar5 + 0x4c) = fVar2 * fVar3 + *(float *)(lVar5 + 0x44);
  param_1[2] = 0;
  return;
}

