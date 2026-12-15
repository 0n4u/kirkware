/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcf820
 * RVA: 0x1CF820
 * Ghidra symbol: FUN_1e5dcdcf820
 * Signature: undefined FUN_1e5dcdcf820(void)
 */

void FUN_1e5dcdcf820(longlong *param_1,undefined8 *param_2,byte param_3,undefined8 param_4,
                    int param_5,uint *param_6,float param_7)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_res8;
  float local_resc;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  float fStack_b0;
  float fStack_ac;
  
  lVar4 = DAT_1e5dd3ea8c8;
  uVar13 = *(uint *)((longlong)param_1 + 0x14);
  fVar2 = *(float *)((longlong)param_1 + 0x5c);
  fVar3 = *(float *)(param_1 + 0xb);
  *(undefined1 *)((longlong)param_1 + 0xbb) = 0;
  if (*(char *)((longlong)param_1 + 0xb9) == '\0') {
    uVar7 = 0;
    if (-1 < (char)uVar13) {
      uVar9 = ((ulonglong)(uVar13 & 0x1000000) | 0x4000000) >> 0x14;
      if ((uVar13 & 0x6000000) != 0) {
        uVar9 = 0x80;
      }
      puVar1 = (undefined8 *)(lVar4 + 0x39d4 + uVar9);
      local_b8 = *puVar1;
      fStack_b0 = *(float *)(puVar1 + 1);
      fStack_ac = *(float *)((longlong)puVar1 + 0xc) * *(float *)(lVar4 + 0x38f0);
      uVar6 = FUN_1e5dcdc7170(&local_b8);
      if ((*(byte *)(lVar4 + 0x49f8) & 0x40) != 0) {
        fVar14 = *(float *)(lVar4 + 0x4a58);
        if (0.0 <= fVar14) {
          fVar17 = 1.0;
          if (fVar14 <= 1.0) {
            fVar17 = fVar14;
          }
        }
        else {
          fVar17 = 0.0;
        }
        uVar6 = (int)(fVar17 * 255.0 + 0.5) << 0x18 | uVar6 & 0xffffff;
      }
      local_res8 = *(float *)(param_1 + 4) + *(float *)(param_1 + 5);
      local_resc = *(float *)((longlong)param_1 + 0x24) + *(float *)((longlong)param_1 + 0x2c);
      if ((uVar13 & 1) == 0) {
        local_e4 = *(float *)(*param_1 + 0x3d84) * *(float *)(param_1 + 0x52);
        if (param_1[0x6d] != 0) {
          local_e4 = local_e4 * *(float *)(param_1[0x6d] + 0x290);
        }
        fVar14 = *(float *)(*param_1 + 0x3930);
        local_e4 = fVar14 + fVar14 + local_e4;
      }
      else {
        local_e4 = 0.0;
      }
      local_e8 = *(float *)(param_1 + 4) + 0.0;
      local_e4 = *(float *)((longlong)param_1 + 0x24) + local_e4;
      uVar5 = 0xc0;
      if ((uVar13 & 1) != 0) {
        uVar5 = uVar7;
      }
      FUN_1e5dcdf9fb0(param_1[0x53],&local_e8,&local_res8,uVar6,fVar3,uVar5);
    }
    if ((uVar13 & 1) == 0) {
      puVar1 = (undefined8 *)(DAT_1e5dd3ea8c8 + 0x3ab4 + (ulonglong)param_3 * 0x10);
      local_b8 = *puVar1;
      fStack_b0 = *(float *)(puVar1 + 1);
      fStack_ac = *(float *)((longlong)puVar1 + 0xc) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      uVar7 = FUN_1e5dcdc7170(&local_b8);
      FUN_1e5dcdf9fb0(param_1[0x53],param_2,param_2 + 1,uVar7,fVar3,0x30);
    }
    if ((uVar13 >> 10 & 1) != 0) {
      FUN_1e5dcdc5990(param_1,&local_b8);
      fVar14 = *(float *)((longlong)param_1 + 0x24);
      fVar17 = *(float *)(param_1 + 4);
      if (local_b8._4_4_ <= fVar14) {
        local_b8._4_4_ = fVar14;
      }
      fVar15 = (float)local_b8;
      if ((float)local_b8 <= fVar17) {
        fVar15 = fVar17;
      }
      fVar14 = fVar14 + *(float *)((longlong)param_1 + 0x2c);
      fVar16 = fStack_ac;
      if (fVar14 <= fStack_ac) {
        fVar16 = fVar14;
      }
      fVar14 = fStack_b0;
      if (fVar17 + *(float *)(param_1 + 5) <= fStack_b0) {
        fVar14 = fVar17 + *(float *)(param_1 + 5);
      }
      fVar17 = fVar3;
      if ((uVar13 & 1) == 0) {
        fVar17 = 0.0;
      }
      local_e4 = local_b8._4_4_ + 0.0;
      local_resc = fVar16 - 0.0;
      local_b8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3ae4);
      fStack_b0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3aec);
      fStack_ac = *(float *)(DAT_1e5dd3ea8c8 + 0x3af0) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      local_res8 = fVar14 - fVar2;
      local_e8 = fVar15 + fVar2;
      uVar7 = FUN_1e5dcdc7170(&local_b8);
      FUN_1e5dcdf9fb0(param_1[0x53],&local_e8,&local_res8,uVar7,fVar17,0x30);
      fVar17 = *(float *)(lVar4 + 0x3938);
      if ((0.0 < fVar17) &&
         (fVar16 < *(float *)((longlong)param_1 + 0x24) + *(float *)((longlong)param_1 + 0x2c))) {
        local_c8 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a64);
        fStack_c4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a68);
        uStack_c0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
        fStack_bc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
        local_b8 = CONCAT44(fVar16,fVar14);
        local_res8 = fVar15;
        local_resc = fVar16;
        uVar7 = FUN_1e5dcdc7170(&local_c8);
        FUN_1e5dcdf9d50(param_1[0x53],&local_res8,&local_b8,uVar7,fVar17);
      }
    }
    if (*(char *)((longlong)param_1 + 0xb4) != '\0') {
      FUN_1e5dce09ce0(0);
    }
    if (*(char *)((longlong)param_1 + 0xb5) != '\0') {
      FUN_1e5dce09ce0(1);
    }
    if (((uVar13 & 2) == 0) && (uVar13 = 0, 0 < param_5)) {
      pfVar12 = (float *)&DAT_1e5dd2563ec;
      do {
        uVar6 = *param_6;
        if ((uVar6 & 0xff000000) != 0) {
          fVar14 = *(float *)(param_1 + 4);
          fVar17 = *(float *)((longlong)param_1 + 0x24);
          fVar14 = ((fVar14 + *(float *)(param_1 + 5)) - fVar14) * pfVar12[-3] + fVar14;
          fVar17 = ((fVar17 + *(float *)((longlong)param_1 + 0x2c)) - fVar17) * pfVar12[-2] + fVar17
          ;
          uVar11 = uVar13 & 1;
          if (uVar11 == 0) {
            local_e8 = param_7;
            local_e4 = fVar2;
            fVar15 = param_7;
          }
          else {
            local_e0 = fVar2;
            local_dc = param_7;
            fVar15 = fVar2;
          }
          pfVar10 = &local_e4;
          if (uVar11 != 0) {
            pfVar10 = &local_dc;
          }
          local_d8 = fVar15 * pfVar12[-1] + fVar14;
          local_d4 = *pfVar10 * *pfVar12 + fVar17;
          FUN_1e5dcddf1a0(param_1[0x53] + 0x78,&local_d8);
          if (uVar11 == 0) {
            local_cc = param_7;
            fVar15 = fVar2;
            local_d0 = fVar2;
          }
          else {
            local_c8 = param_7;
            fStack_c4 = fVar2;
            fVar15 = param_7;
          }
          pfVar10 = &local_cc;
          if (uVar11 != 0) {
            pfVar10 = &fStack_c4;
          }
          local_b8 = CONCAT44(*pfVar10 * *pfVar12 + fVar17,fVar15 * pfVar12[-1] + fVar14);
          FUN_1e5dcddf1a0(param_1[0x53] + 0x78,&local_b8);
          local_resc = (fVar2 + fVar3) * *pfVar12 + fVar17;
          local_res8 = (fVar2 + fVar3) * pfVar12[-1] + fVar14;
          if (0.5 <= fVar3) {
            FUN_1e5dcdf8fb0(param_1[0x53],&local_res8,fVar3,(int)pfVar12[1] * 4,(int)pfVar12[2] * 4)
            ;
          }
          else {
            FUN_1e5dcddf1a0(param_1[0x53] + 0x78);
          }
          lVar4 = param_1[0x53];
          FUN_1e5dcdf8a20(lVar4,*(undefined8 *)(lVar4 + 0x80),*(undefined4 *)(lVar4 + 0x78),uVar6);
          *(undefined4 *)(lVar4 + 0x78) = 0;
        }
        uVar13 = uVar13 + 1;
        param_6 = param_6 + 1;
        pfVar12 = pfVar12 + 6;
      } while ((int)uVar13 < param_5);
    }
    lVar4 = DAT_1e5dd3ea8c8;
    fVar2 = *(float *)((longlong)param_1 + 0x5c);
    if ((0.0 < fVar2) && ((*(byte *)((longlong)param_1 + 0x14) & 0x80) == 0)) {
      local_b8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a64);
      fStack_b0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a6c);
      local_resc = *(float *)((longlong)param_1 + 0x24) + *(float *)((longlong)param_1 + 0x2c);
      fStack_ac = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      local_res8 = *(float *)(param_1 + 4) + *(float *)(param_1 + 5);
      uVar7 = FUN_1e5dcdc7170(&local_b8);
      FUN_1e5dcdf9eb0(param_1[0x53],param_1 + 4,&local_res8,uVar7,(int)param_1[0xb],0,fVar2);
    }
    fVar3 = *(float *)(lVar4 + 0x3938);
    if ((0.0 < fVar3) && ((*(byte *)((longlong)param_1 + 0x14) & 1) == 0)) {
      fVar14 = *(float *)(*param_1 + 0x3d84) * *(float *)(param_1 + 0x52);
      if (param_1[0x6d] != 0) {
        fVar14 = fVar14 * *(float *)(param_1[0x6d] + 0x290);
      }
      fVar17 = *(float *)(*param_1 + 0x3930);
      local_c8 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a64);
      fStack_c4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a68);
      uStack_c0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
      fStack_bc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      local_resc = (fVar17 + fVar17 + fVar14 + *(float *)((longlong)param_1 + 0x24)) - 1.0;
      local_res8 = (*(float *)(param_1 + 4) + *(float *)(param_1 + 5)) - fVar2;
      local_b8 = CONCAT44(local_resc,*(float *)(param_1 + 4) + fVar2);
      uVar7 = FUN_1e5dcdc7170(&local_c8);
      FUN_1e5dcdf9d50(param_1[0x53],&local_b8,&local_res8,uVar7,fVar3);
    }
  }
  else {
    uVar7 = *(undefined4 *)(lVar4 + 0x3938);
    *(float *)(lVar4 + 0x3938) = fVar2;
    if ((param_3 == 0) || (lVar8 = 0xf0, *(char *)(lVar4 + 0x4b62) != '\0')) {
      lVar8 = 0x100;
    }
    puVar1 = (undefined8 *)(lVar8 + 0x39d4 + lVar4);
    local_b8 = *puVar1;
    fStack_b0 = *(float *)(puVar1 + 1);
    fStack_ac = *(float *)((longlong)puVar1 + 0xc) * *(float *)(lVar4 + 0x38f0);
    uVar5 = FUN_1e5dcdc7170(&local_b8);
    FUN_1e5dcdc8950(*param_2,param_2[1],uVar5,1,fVar3);
    *(undefined4 *)(lVar4 + 0x3938) = uVar7;
  }
  return;
}

