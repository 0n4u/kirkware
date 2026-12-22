/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdce590
 * RVA: 0x1CE590
 * Ghidra symbol: FUN_1e5dcdce590
 * Signature: undefined FUN_1e5dcdce590(void)
 */

float * FUN_1e5dcdce590(float *param_1,longlong *param_2,undefined8 *param_3)

{
  uint uVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  
  lVar4 = DAT_1e5dd3ea8c8;
  *(undefined8 *)param_1 = *param_3;
  if ((*(byte *)(lVar4 + 0x49f8) & 0x10) != 0) {
    local_20 = *(float *)(lVar4 + 0x4a34);
    local_1c = *(float *)(lVar4 + 19000);
    fVar8 = *(float *)(lVar4 + 0x4a3c);
    fVar9 = *(float *)(lVar4 + 0x4a40);
    if ((local_20 < 0.0) || (fVar8 < 0.0)) {
      local_20 = *(float *)(param_2 + 6);
    }
    else {
      fVar7 = *param_1;
      if ((local_20 <= fVar7) && (local_20 = fVar8, fVar7 <= fVar8)) {
        local_20 = fVar7;
      }
    }
    *param_1 = local_20;
    if ((local_1c < 0.0) || (fVar9 < 0.0)) {
      local_1c = *(float *)((longlong)param_2 + 0x34);
    }
    else {
      fVar8 = param_1[1];
      if ((local_1c <= fVar8) && (local_1c = fVar9, fVar8 <= fVar9)) {
        local_1c = fVar8;
      }
    }
    pfVar5 = param_1 + 1;
    pcVar2 = *(code **)(lVar4 + 0x4a48);
    *pfVar5 = local_1c;
    if (pcVar2 != (code *)0x0) {
      local_30 = (undefined4)param_2[4];
      local_2c = *(undefined4 *)((longlong)param_2 + 0x24);
      local_38 = *(undefined8 *)(lVar4 + 0x4a50);
      local_28 = (undefined4)param_2[6];
      local_24 = *(undefined4 *)((longlong)param_2 + 0x34);
      (*pcVar2)(&local_38);
      *pfVar5 = local_1c;
    }
    *param_1 = (float)(int)local_20;
    *pfVar5 = (float)(int)local_1c;
  }
  uVar1 = *(uint *)((longlong)param_2 + 0x14);
  if ((uVar1 & 0x1000040) == 0) {
    fVar8 = param_1[1];
    lVar3 = *param_2;
    if (fVar8 <= *(float *)(lVar4 + 0x390c)) {
      fVar8 = *(float *)(lVar4 + 0x390c);
    }
    fVar9 = *param_1;
    if (*param_1 <= *(float *)(lVar4 + 0x3908)) {
      fVar9 = *(float *)(lVar4 + 0x3908);
    }
    param_1[1] = fVar8;
    *param_1 = fVar9;
    if ((uVar1 & 1) == 0) {
      fVar9 = *(float *)(lVar3 + 0x3d84) * *(float *)(param_2 + 0x52);
      if (param_2[0x6d] != 0) {
        fVar9 = fVar9 * *(float *)(param_2[0x6d] + 0x290);
      }
      fVar9 = *(float *)(lVar3 + 0x3930) + *(float *)(lVar3 + 0x3930) + fVar9;
    }
    else {
      fVar9 = 0.0;
    }
    if ((uVar1 >> 10 & 1) == 0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = *(float *)(param_2 + 0x52) * *(float *)(lVar3 + 0x3d84);
      if (param_2[0x6d] != 0) {
        fVar7 = fVar7 * *(float *)(param_2[0x6d] + 0x290);
      }
      fVar7 = fVar7 + *(float *)(param_2 + 0x2d) +
              *(float *)(lVar3 + 0x3930) + *(float *)(lVar3 + 0x3930);
    }
    fVar6 = *(float *)(lVar4 + 0x3900) - 1.0;
    fVar10 = 0.0;
    if (0.0 <= fVar6) {
      fVar10 = fVar6;
    }
    fVar10 = fVar10 + fVar7 + fVar9;
    if (fVar8 <= fVar10) {
      fVar8 = fVar10;
    }
    param_1[1] = fVar8;
  }
  return param_1;
}

