/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8a430
 * RVA: 0x28A430
 * Ghidra symbol: FUN_1e5dce8a430
 * Signature: undefined FUN_1e5dce8a430(void)
 */

void FUN_1e5dce8a430(longlong param_1,undefined8 param_2,float param_3,longlong param_4,
                    undefined8 param_5,undefined8 param_6,float param_7)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  float *pfVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_res20;
  undefined8 in_stack_fffffffffffffee0;
  float local_f8;
  float local_f4;
  float local_f0;
  float fStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  char local_d0 [152];
  
  fVar3 = param_7;
  uVar5 = (uint)((ulonglong)in_stack_fffffffffffffee0 >> 0x20);
  local_f0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a34);
  fStack_ec = *(float *)(DAT_1e5dd3ea8c8 + 0x3a38);
  uStack_e8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a3c);
  local_res20._0_4_ = (float)param_2;
  fVar2 = (float)local_res20;
  fVar13 = *(float *)(DAT_1e5dd3ea8c8 + 0x3934);
  fVar17 = (float)local_res20 + param_3;
  fVar16 = param_7 * 8.0;
  lVar9 = *(longlong *)(*(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x38) + 0x60) + 8);
  fVar15 = *(float *)(lVar9 + 0x14) * 0.86;
  fVar18 = fVar15;
  if (fVar15 <= *(float *)(DAT_1e5dd3ea8c8 + 0x3d80)) {
    fVar18 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  }
  fVar18 = fVar18 + fVar16 * 1.85;
  fStack_e4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a40) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.34;
  local_res20._4_4_ = (float)((ulonglong)param_2 >> 0x20);
  fVar14 = fVar18 + local_res20._4_4_;
  local_res20 = param_2;
  param_7 = fVar16;
  local_f8 = fVar17;
  local_f4 = fVar14;
  uVar4 = FUN_1e5dcdc7170(&local_f0);
  FUN_1e5dcdf9fb0(param_1,&local_res20,&local_f8,uVar4,fVar13 * 0.85,(ulonglong)uVar5 << 0x20);
  local_f4 = fVar14 - 1.0;
  local_e0 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39d4);
  local_f8 = fVar17 - fVar16 * 0.45;
  local_f0 = fVar16 * 0.45 + fVar2;
  uStack_d8 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39e0) *
                       *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.17,
                       *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39dc));
  fStack_ec = local_f4;
  uVar4 = FUN_1e5dcdc7170(&local_e0);
  FUN_1e5dcdf9d50(param_1,&local_f0,&local_f8,uVar4,0x3f800000);
  lVar12 = DAT_1e5dd3ea8c8;
  lVar6 = -1;
  do {
    pcVar10 = (char *)(param_4 + 1 + lVar6);
    lVar6 = lVar6 + 1;
  } while (*pcVar10 != '\0');
  lVar6 = lVar6 + param_4;
  local_e0 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39d4);
  uStack_d8 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39e0) *
                       *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.88,
                       *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39dc));
  uVar5 = FUN_1e5dcdc7170(&local_e0);
  local_f0 = fVar16 + fVar2;
  fStack_ec = (fVar18 - fVar15) * 0.5 + local_res20._4_4_;
  if ((uVar5 & 0xff000000) != 0) {
    lVar7 = lVar6;
    if (lVar6 == 0) {
      lVar7 = -1;
      do {
        pcVar10 = (char *)(param_4 + 1 + lVar7);
        lVar7 = lVar7 + 1;
      } while (*pcVar10 != '\0');
      lVar7 = lVar7 + param_4;
    }
    if (param_4 != lVar7) {
      fVar13 = fVar15;
      if (fVar15 == 0.0) {
        fVar13 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x10);
      }
      local_e0 = *(undefined8 *)(param_1 + 0x88);
      uStack_d8 = *(undefined8 *)(param_1 + 0x90);
      FUN_1e5dcdff2d0(lVar9,param_1,fVar13,&local_f0,uVar5,&local_e0,param_4,lVar7,0,0);
      lVar12 = DAT_1e5dd3ea8c8;
    }
  }
  pfVar8 = (float *)FUN_1e5dcdff070(lVar9,&local_f0,fVar15,0x7f7fffff,0,param_4,lVar6,0);
  pcVar11 = (char *)CONCAT44(param_5._4_4_,(float)param_5);
  fVar13 = (fVar18 - *(float *)(lVar12 + 0x3d80)) * 0.5 + local_res20._4_4_;
  pcVar10 = pcVar11;
  if (pcVar11 != &DAT_ffffffffffffffff) {
    while (*pcVar10 != '\0') {
      pcVar1 = pcVar10 + 1;
      if (((*pcVar10 == '#') && (*pcVar1 == '#')) ||
         (pcVar10 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
    }
  }
  local_e0 = *(undefined8 *)(lVar12 + 0x39e4);
  uStack_d8 = CONCAT44(*(float *)(lVar12 + 0x39f0) * *(float *)(lVar12 + 0x38f0) * 0.94,
                       *(undefined4 *)(lVar12 + 0x39ec));
  uVar5 = FUN_1e5dcdc7170(&local_e0);
  fVar15 = param_7;
  param_5._0_4_ = fVar2 + param_7 + *pfVar8 + fVar3 * 6.0;
  param_5._4_4_ = fVar13;
  if ((uVar5 & 0xff000000) != 0) {
    if (pcVar10 == (char *)0x0) {
      lVar9 = -1;
      do {
        lVar6 = lVar9 + 1;
        lVar9 = lVar9 + 1;
      } while (pcVar11[lVar6] != '\0');
      pcVar10 = pcVar11 + lVar9;
    }
    if (pcVar11 != pcVar10) {
      local_e0 = *(undefined8 *)(param_1 + 0x88);
      uStack_d8 = *(undefined8 *)(param_1 + 0x90);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(param_1 + 0x38) + 8),param_1,
                      *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x10),&param_5,uVar5,&local_e0
                      ,pcVar11,pcVar10,0,0);
    }
  }
  FUN_1e5dcc2b4f0(local_d0,0x18,&DAT_1e5dd27a0b8,param_6);
  lVar9 = DAT_1e5dd3ea8c8;
  FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&param_5,
                  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,local_d0,0,0);
  local_e0 = *(undefined8 *)(lVar9 + 0x39f4);
  uStack_d8 = CONCAT44(*(float *)(lVar9 + 0x3a00) * *(float *)(lVar9 + 0x38f0) * 0.52,
                       *(undefined4 *)(lVar9 + 0x39fc));
  uVar5 = FUN_1e5dcdc7170(&local_e0);
  param_5._0_4_ = (fVar17 - fVar15) - (float)(int)((float)param_5 + 0.99999);
  lVar9 = -1;
  if ((uVar5 & 0xff000000) != 0) {
    do {
      lVar6 = lVar9;
      lVar9 = lVar6 + 1;
    } while (local_d0[lVar6 + 1] != '\0');
    if (local_d0 != local_d0 + lVar6 + 1) {
      local_e0 = *(undefined8 *)(param_1 + 0x88);
      uStack_d8 = *(undefined8 *)(param_1 + 0x90);
      param_5._4_4_ = fVar13;
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(param_1 + 0x38) + 8),param_1,
                      *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x10),&param_5,uVar5,&local_e0
                      ,local_d0,local_d0 + lVar6 + 1,0,0);
    }
  }
  param_5._0_4_ = param_3;
  param_5._4_4_ = fVar18;
  FUN_1e5dce0ca60(&param_5);
  return;
}

