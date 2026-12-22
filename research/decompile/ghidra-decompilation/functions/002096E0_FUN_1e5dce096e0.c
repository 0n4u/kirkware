/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce096e0
 * RVA: 0x2096E0
 * Ghidra symbol: FUN_1e5dce096e0
 * Signature: undefined FUN_1e5dce096e0(void)
 */

ulonglong FUN_1e5dce096e0(undefined4 param_1,float *param_2)

{
  float *pfVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_res10;
  float local_res14;
  float local_res18;
  float local_res1c;
  undefined4 uVar16;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 local_a8;
  
  lVar5 = DAT_1e5dd3ea8c8;
  lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  uVar2 = *(undefined8 *)param_2;
  fVar10 = (float)uVar2;
  fVar11 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80) + param_2[1];
  fVar12 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80) + *param_2;
  local_a8._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  fVar15 = local_a8._4_4_;
  fStack_b4 = local_a8._4_4_;
  local_b8 = fVar10;
  fStack_b0 = fVar12;
  fStack_ac = fVar11;
  if (((*(float *)(lVar3 + 500) - *(float *)(lVar3 + 0x1ec)) *
      (*(float *)(lVar3 + 0x1f0) - *(float *)(lVar3 + 0x1e8))) /
      ((fVar11 - local_a8._4_4_) * (fVar12 - fVar10)) < 1.5) {
    fStack_b0 = (float)(int)((fVar12 - fVar10) * -0.25);
    local_b8 = fVar10 - fStack_b0;
    fStack_b0 = fStack_b0 + fVar12;
    fStack_ac = (float)(int)((fVar11 - local_a8._4_4_) * -0.25);
    fStack_b4 = local_a8._4_4_ - fStack_ac;
    fStack_ac = fStack_ac + fVar11;
  }
  local_a8 = uVar2;
  cVar6 = FUN_1e5dcdd66b0(&local_b8,param_1,0,0);
  uVar8 = FUN_1e5dce08a90(&local_b8,param_1,&local_res18,&local_res10,0);
  if (cVar6 != '\0') {
    lVar9 = 0x284;
    if (local_res10._0_1_ != '\0') {
      lVar9 = 0x294;
    }
    pfVar1 = (float *)(lVar9 + 0x38f0 + DAT_1e5dd3ea8c8);
    local_b8 = *pfVar1;
    fStack_b4 = pfVar1[1];
    fStack_b0 = pfVar1[2];
    fStack_ac = pfVar1[3] * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    lVar9 = DAT_1e5dd3ea8c8;
    uVar7 = FUN_1e5dcdc7170(&local_b8);
    fVar12 = (fVar10 + fVar12) * 0.5;
    fVar15 = (fVar15 + fVar11) * 0.5;
    local_res10 = fVar12;
    local_res14 = fVar15;
    if (local_res18._0_1_ != '\0') {
      lVar4 = *(longlong *)(lVar3 + 0x298);
      fVar10 = *(float *)(lVar5 + 0x3d80) * 0.5 + 1.0;
      fVar11 = 2.0;
      if (2.0 <= fVar10) {
        fVar11 = fVar10;
      }
      if (((uVar7 & 0xff000000) != 0) && (0.5 <= fVar11)) {
        uVar16 = 0x30;
        FUN_1e5dcdf8fb0(lVar4,&local_res10);
        *(int *)(lVar4 + 0x78) = *(int *)(lVar4 + 0x78) + -1;
        FUN_1e5dcdf8a20(lVar4,*(undefined8 *)(lVar4 + 0x80),*(undefined4 *)(lVar4 + 0x78),uVar7,
                        uVar16);
        lVar9 = DAT_1e5dd3ea8c8;
        *(undefined4 *)(lVar4 + 0x78) = 0;
      }
    }
    local_b8 = *(float *)(lVar9 + 0x39e4);
    fStack_b4 = *(float *)(lVar9 + 0x39e8);
    fStack_b0 = *(float *)(lVar9 + 0x39ec);
    fStack_ac = *(float *)(lVar9 + 0x39f0) * *(float *)(lVar9 + 0x38f0);
    fVar14 = *(float *)(lVar5 + 0x3d80) * 0.5 * 0.7071 - 1.0;
    uVar16 = FUN_1e5dcdc7170(&local_b8);
    fVar13 = -fVar14 + (fVar15 - 0.5);
    fVar10 = -fVar14 + (fVar12 - 0.5);
    fVar11 = fVar14 + (fVar12 - 0.5);
    fVar14 = fVar14 + (fVar15 - 0.5);
    local_res10 = fVar10;
    local_res14 = fVar13;
    local_res18 = fVar11;
    local_res1c = fVar14;
    FUN_1e5dcdf9d50(*(undefined8 *)(lVar3 + 0x298),&local_res18,&local_res10,uVar16,0x3f800000);
    local_res10 = fVar10;
    local_res14 = fVar14;
    local_res18 = fVar11;
    local_res1c = fVar13;
    FUN_1e5dcdf9d50(*(undefined8 *)(lVar3 + 0x298),&local_res18,&local_res10,uVar16,0x3f800000);
    uVar8 = uVar8 & 0xff;
  }
  return uVar8;
}

