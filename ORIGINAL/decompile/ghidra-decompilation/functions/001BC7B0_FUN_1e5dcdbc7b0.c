/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdbc7b0
 * RVA: 0x1BC7B0
 * Ghidra symbol: FUN_1e5dcdbc7b0
 * Signature: undefined FUN_1e5dcdbc7b0(void)
 */

bool FUN_1e5dcdbc7b0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
                    undefined8 param_5,undefined8 param_6,float param_7)

{
  undefined8 uVar1;
  float fVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_res10;
  float local_res20;
  undefined8 local_1c8;
  float local_1c0;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_198;
  float local_194;
  float local_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined2 local_160;
  undefined8 local_158;
  undefined4 uStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  undefined8 uStack_140;
  float local_138;
  float local_12c;
  char local_122;
  char local_121;
  byte local_10e;
  longlong *local_100;
  undefined **local_e8;
  longlong *local_e0;
  undefined4 local_d0;
  
  if (DAT_1e5dd3d5f48 != DAT_1e5dd3d5f50) {
    DAT_1e5dd3d5f50 = DAT_1e5dd3d5f48;
  }
  DAT_1e5dd3d5f78 = *param_2;
  DAT_1e5dd3d5f80 = *(float *)(param_2 + 1);
  local_1c8 = 0;
  local_1c0 = 0.0;
  FUN_1e5dcc05f00(param_3,&local_1c8);
  fVar14 = local_1c0;
  fVar10 = local_1c8._4_4_;
  fVar9 = (float)local_1c8;
  fVar7 = local_1c8._4_4_ * local_1c8._4_4_ + (float)local_1c8 * (float)local_1c8 +
          local_1c0 * local_1c0;
  if (fVar7 < 0.0) {
    fVar7 = (float)FUN_1e5dd1695e0(fVar7);
  }
  else {
    fVar7 = SQRT(fVar7);
  }
  fVar7 = fVar7 + 1.4013e-45;
  fVar6 = (float)FUN_1e5dcdbc630(fVar7,param_4);
  local_res20 = (float)FUN_1e5dcdbc700();
  if ((DAT_1e5dd3ea8b8 == 0) || (dVar8 = *(double *)(DAT_1e5dd3ea8b8 + 0x28), dVar8 <= 0.0)) {
    dVar8 = 0.01515151560306549;
  }
  local_1c8 = *param_2;
  local_1c0 = *(float *)(param_2 + 1);
  fVar15 = (float)dVar8;
  fVar9 = (fVar9 / fVar7) * fVar6;
  fVar10 = (fVar10 / fVar7) * fVar6;
  FUN_1e5dcd4a740(&DAT_1e5dd3d5f48,&local_1c8);
  iVar5 = 0;
  local_e8 = &PTR_LAB_1e5dd243970;
  local_d0 = 0;
  if (param_4 != (longlong *)0x0) {
    local_e0 = param_4;
  }
  local_res10 = 0.0;
  if (0.0 < param_7) {
    fVar14 = (fVar14 / fVar7) * fVar6;
    local_1a0 = local_1c0;
    local_1a4 = local_1c8._4_4_;
    local_1a8 = (float)local_1c8;
    do {
      local_188 = 0;
      local_180 = 0;
      fVar17 = fVar14 - fVar15 * local_res20;
      local_178 = 0;
      fVar11 = fVar9 * fVar15 + local_1a8;
      local_170 = 0;
      local_160 = 0x101;
      local_138 = 0.0;
      fVar12 = fVar10 * fVar15 + local_1a4;
      local_198 = fVar11 - local_1a8;
      fVar16 = fVar17 * fVar15 + local_1a0;
      local_194 = fVar12 - local_1a4;
      local_190 = fVar16 - local_1a0;
      local_148 = 0.0;
      fStack_144 = 0.0;
      uStack_140 = 0;
      local_158 = 0;
      uStack_150 = 0;
      fStack_14c = 0.0;
      (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                (DAT_1e5dd3ea898,&local_1a8,0x46004003,&local_e8,&local_158);
      fVar2 = fStack_144;
      fVar6 = local_148;
      fVar7 = fStack_14c;
      if (((local_12c < 1.0) || (local_122 != '\0')) || (local_121 != '\0')) {
        uVar1 = CONCAT44(local_148,fStack_14c);
        local_1b8 = fStack_14c;
        local_1b4 = local_148;
        local_1b0 = fStack_144;
        FUN_1e5dcd4a740(&DAT_1e5dd3d5f48,&local_1b8);
        plVar3 = local_100;
        if (((local_10e & 4) != 0) ||
           ((local_100 != (longlong *)0x0 &&
            (((local_100 != param_4 &&
              (cVar4 = (**(code **)(*local_100 + 0x420))(local_100), cVar4 != '\0')) ||
             (*(char *)((longlong)plVar3 + 0x1fc) != '\0')))))) {
          DAT_1e5dd3d5f78 = CONCAT44(fVar6,fVar7);
          DAT_1e5dd3d5f80 = fVar2;
          return true;
        }
        fVar17 = fVar10 * fVar10 + fVar9 * fVar9 + fVar14 * fVar14;
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1e5dd1695e0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        if (0.0 < fVar17) {
          fVar11 = fVar17 + 1.4013e-45;
          fVar9 = fVar9 / fVar11;
          fVar10 = fVar10 / fVar11;
          fVar14 = fVar14 / fVar11;
        }
        fVar11 = (fVar9 * -1.0 * (float)uStack_140 - fVar10 * 1.0 * uStack_140._4_4_) -
                 fVar14 * 1.0 * local_138;
        if (((0.5 <= fVar11) || (fVar17 <= 100.0)) || (0xb < iVar5)) {
          DAT_1e5dd3d5f78 = uVar1;
          DAT_1e5dd3d5f80 = fVar2;
          return true;
        }
        fVar11 = fVar11 + fVar11;
        fVar9 = (float)uStack_140 * fVar11 + fVar9;
        fVar14 = local_138 * fVar11 + fVar14;
        fVar10 = uStack_140._4_4_ * fVar11 + fVar10;
        fVar11 = 0.0;
        fVar12 = fVar10 * fVar10 + fVar9 * fVar9 + fVar14 * fVar14;
        if (fVar12 < 0.0) {
          fVar11 = (float)FUN_1e5dd1695e0(fVar12);
          fVar13 = fVar11;
        }
        else {
          fVar13 = SQRT(fVar12);
        }
        fVar13 = fVar13 + 1.4013e-45;
        fVar17 = fVar17 * 0.75;
        local_res20 = (float)FUN_1e5dcdbc700(fVar11,0x3f800000);
        iVar5 = iVar5 + 1;
        fVar11 = (float)uStack_140 * 1.5 + fVar7;
        fVar9 = (fVar9 / fVar13) * fVar17;
        fVar12 = uStack_140._4_4_ * 1.5 + fVar6;
        fVar16 = local_138 * 1.5 + fVar2;
        fVar10 = (fVar10 / fVar13) * fVar17;
        fVar17 = (fVar14 / fVar13) * fVar17;
      }
      else {
        local_1c8 = CONCAT44(fVar12,fVar11);
        local_1c0 = fVar16;
        FUN_1e5dcd4a740(&DAT_1e5dd3d5f48,&local_1c8);
        if (0x800 < (ulonglong)((DAT_1e5dd3d5f50 - DAT_1e5dd3d5f48 >> 2) * -0x5555555555555555))
        break;
      }
      local_res10 = fVar15 + local_res10;
      fVar14 = fVar17;
      local_1a0 = fVar16;
      local_1a4 = fVar12;
      local_1a8 = fVar11;
    } while (local_res10 < param_7);
  }
  if (DAT_1e5dd3d5f48 != DAT_1e5dd3d5f50) {
    DAT_1e5dd3d5f78 = *(undefined8 *)(DAT_1e5dd3d5f50 + -0xc);
    DAT_1e5dd3d5f80 = *(float *)(DAT_1e5dd3d5f50 + -4);
  }
  return DAT_1e5dd3d5f48 != DAT_1e5dd3d5f50;
}

