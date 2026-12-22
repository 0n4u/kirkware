/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd0030
 * RVA: 0x1D0030
 * Ghidra symbol: FUN_1e5dcdd0030
 * Signature: undefined FUN_1e5dcdd0030(void)
 */

void FUN_1e5dcdd0030(longlong *param_1,float *param_2,char *param_3,undefined1 *param_4)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_res8;
  float local_resc;
  undefined8 local_res10;
  undefined8 local_res18;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  
  lVar4 = DAT_1e5dd3ea8c8;
  local_res8 = *(float *)((longlong)param_1 + 0x14);
  if ((((uint)local_res8 & 0x20) == 0) && (*(int *)(DAT_1e5dd3ea8c8 + 0x3918) != -1)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  uVar2 = *(uint *)(DAT_1e5dd3ea8c8 + 0x4990);
  local_res18 = 0;
  local_res10 = 0;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x4990) = uVar2 | 0x10;
  *(undefined4 *)(param_1 + 0x2b) = 1;
  fVar12 = *(float *)(lVar4 + 0x392c);
  fVar16 = *(float *)(lVar4 + 0x3d80);
  fVar14 = param_2[1];
  fVar15 = fVar12;
  if (param_4 != (undefined1 *)0x0) {
    fVar15 = fVar16 + *(float *)(lVar4 + 0x3944) + fVar12;
    local_res18 = CONCAT44(fVar14 + *(float *)(lVar4 + 0x3930),(param_2[2] - fVar12) - fVar16);
  }
  if (bVar3) {
    if (*(int *)(lVar4 + 0x3918) == 1) {
      fVar10 = param_2[2] - fVar15;
      fVar15 = fVar15 + fVar16 + *(float *)(lVar4 + 0x3944);
      local_res10 = CONCAT44(fVar14 + *(float *)(lVar4 + 0x3930),fVar10 - fVar16);
    }
    else if (*(int *)(lVar4 + 0x3918) == 0) {
      fVar10 = fVar12 + *param_2;
      fVar12 = fVar16 + *(float *)(lVar4 + 0x3944) + fVar12;
      local_res10 = CONCAT44(fVar14 + *(float *)(lVar4 + 0x3930),fVar10);
    }
    iVar6 = FUN_1e5dcdc6740("#COLLAPSE",0,
                            *(undefined4 *)(param_1[0x1f] + -4 + (longlong)(int)param_1[0x1e] * 4));
    if (*(int *)(*param_1 + 0x4090) == iVar6) {
      FUN_1e5dcdde8a0(iVar6,0xb,"#COLLAPSE");
    }
    cVar5 = FUN_1e5dce09a60(iVar6,&local_res10);
    if (cVar5 != '\0') {
      *(undefined1 *)((longlong)param_1 + 0xba) = 1;
    }
  }
  if (param_4 != (undefined1 *)0x0) {
    iVar6 = FUN_1e5dcdc6740("#CLOSE",0,
                            *(undefined4 *)(param_1[0x1f] + -4 + (longlong)(int)param_1[0x1e] * 4));
    if (*(int *)(*param_1 + 0x4090) == iVar6) {
      FUN_1e5dcdde8a0(iVar6,0xb,"#CLOSE");
    }
    cVar5 = FUN_1e5dce096e0(iVar6,&local_res18);
    if (cVar5 != '\0') {
      *param_4 = 0;
    }
  }
  fVar14 = local_res8;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(uint *)(lVar4 + 0x4990) = uVar2;
  if (((uint)local_res8 >> 0x14 & 1) == 0) {
    fVar16 = 0.0;
  }
  else {
    fVar16 = fVar16 * 0.8;
  }
  pcVar8 = param_3;
  if (param_3 != &DAT_ffffffffffffffff) {
    while (*pcVar8 != '\0') {
      pcVar1 = pcVar8 + 1;
      if (((*pcVar8 == '#') && (*pcVar1 == '#')) ||
         (pcVar8 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
    }
  }
  if (param_3 == pcVar8) {
    local_res8 = 0.0;
    local_resc = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  }
  else {
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,DAT_1e5dd3ea8c8,0x7f7fffff
                    ,0xbf800000,param_3,pcVar8,0);
    local_res8 = (float)(int)(local_res8 + 0.99999);
  }
  local_res8 = local_res8 + fVar16;
  local_resc = local_resc + 0.0;
  if (*(float *)(lVar4 + 0x392c) < fVar12) {
    fVar12 = fVar12 + *(float *)(lVar4 + 0x3944);
  }
  if (*(float *)(lVar4 + 0x392c) < fVar15) {
    fVar15 = fVar15 + *(float *)(lVar4 + 0x3944);
  }
  fVar10 = *(float *)(lVar4 + 0x3910);
  if ((0.0 < fVar10) && (fVar10 < 1.0)) {
    fVar11 = 1.0 - (ABS(fVar10 - 0.5) + ABS(fVar10 - 0.5));
    fVar13 = 0.0;
    if ((0.0 <= fVar11) && (fVar13 = 1.0, fVar11 <= 1.0)) {
      fVar13 = fVar11;
    }
    fVar11 = fVar12;
    if (fVar12 <= fVar15) {
      fVar11 = fVar15;
    }
    fVar9 = (((param_2[2] - *param_2) - fVar12) - fVar15) - local_res8;
    if (fVar9 <= fVar11) {
      fVar11 = fVar9;
    }
    fVar11 = fVar11 * fVar13;
    if (fVar12 <= fVar11) {
      fVar12 = fVar11;
    }
    if (fVar15 <= fVar11) {
      fVar15 = fVar11;
    }
  }
  fVar13 = param_2[2];
  local_b4 = param_2[1];
  local_a0 = fVar13 - fVar15;
  local_ac = param_2[3];
  local_b8 = fVar12 + *param_2;
  fVar12 = local_a0 + *(float *)(lVar4 + 0x3944);
  if (fVar13 <= fVar12) {
    fVar12 = fVar13;
  }
  local_b0 = fVar12;
  local_a8 = local_b8;
  local_a4 = local_b4;
  local_9c = local_ac;
  if (((uint)fVar14 >> 0x14 & 1) != 0) {
    fVar15 = ((local_a0 - local_b8) - local_res8) * fVar10 + local_b8 + local_res8;
    fVar14 = local_b8;
    if ((local_b8 <= fVar15) && (fVar14 = local_a0, fVar15 <= local_a0)) {
      fVar14 = fVar15;
    }
    fVar15 = local_ac + local_b4;
    if (local_b8 < fVar14) {
      local_98 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39e4);
      uStack_94 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39e8);
      uStack_90 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec);
      fStack_8c = *(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      uVar7 = FUN_1e5dcdc7170(&local_98);
      FUN_1e5dcdffbe0(param_1[0x53],CONCAT44(fVar15 * 0.5,fVar14),uVar7);
      fVar14 = fVar14 - (float)(int)(fVar16 * 0.5);
      local_b0 = fVar12;
      if (fVar14 <= fVar12) {
        local_b0 = fVar14;
      }
    }
  }
  FUN_1e5dcdc86c0(&local_a8,&local_a0,param_3,0,&local_res8,lVar4 + 0x3910,&local_b8);
  return;
}

