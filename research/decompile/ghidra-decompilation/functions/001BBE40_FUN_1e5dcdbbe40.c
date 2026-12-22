/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdbbe40
 * RVA: 0x1BBE40
 * Ghidra symbol: FUN_1e5dcdbbe40
 * Signature: undefined FUN_1e5dcdbbe40(void)
 */

undefined8 *
FUN_1e5dcdbbe40(undefined8 param_1,undefined8 *param_2,longlong *param_3,longlong *param_4,
               float param_5)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  float *pfVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_298;
  float local_290;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  undefined8 local_278;
  float local_270;
  float local_268;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  float local_198;
  float local_194;
  float local_190;
  float local_188;
  float local_184;
  float local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined2 local_150;
  undefined **local_148 [3];
  undefined4 local_130;
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined4 local_108;
  float local_fc;
  
  uVar8 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar8 * 8) + 0x10) <
       DAT_1e5dd76e770) && (FUN_1e5dd09be68(&DAT_1e5dd76e770), DAT_1e5dd76e770 == -1)) {
    DAT_1e5dd76e7d8 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"sv_gravity");
    _Init_thread_footer(&DAT_1e5dd76e770);
  }
  local_298 = 0;
  local_290 = 0.0;
  cVar3 = FUN_1e5dcdba350(param_1,param_4,param_3,&local_298,1);
  if (cVar3 == '\0') {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  else {
    pfVar4 = (float *)(**(code **)(*param_3 + 0x48))(param_3);
    lVar5 = FUN_1e5dcc06cb0(param_3,"m_vecViewOffset[0]");
    if (lVar5 == 0) {
      fVar14 = 0.0;
      fVar11 = 0.0;
      fVar17 = 0.0;
    }
    else {
      local_258 = *(undefined8 *)(lVar5 + (longlong)param_3);
      fVar17 = (float)local_258;
      fVar14 = (float)((ulonglong)local_258 >> 0x20);
      fVar11 = *(float *)(lVar5 + 8 + (longlong)param_3);
    }
    fVar10 = pfVar4[2];
    fVar16 = pfVar4[1];
    fVar1 = *pfVar4;
    local_280 = fVar11 + fVar10;
    local_268 = fVar14 + fVar16;
    local_288 = (float)FUN_1e5dcdbc700();
    if (DAT_1e5dd76e7d8 == 0) {
      local_284 = 600.0;
    }
    else {
      local_284 = (float)((uint)DAT_1e5dd76e7d8 ^ *(uint *)(DAT_1e5dd76e7d8 + 0x54));
    }
    if (param_5 <= 1.0) {
      param_5 = (float)FUN_1e5dcdbc630();
    }
    fVar15 = 0.0;
    local_27c = 0.0;
    plVar6 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x240))();
    fVar11 = fVar11 + fVar10;
    if (plVar6 != (longlong *)0x0) {
      fVar11 = (float)(**(code **)(*plVar6 + 0x48))(plVar6,1);
      fVar15 = (float)(**(code **)(*plVar6 + 0x48))(plVar6,0);
      fVar15 = fVar15 + fVar11 + 0.0;
      fVar11 = local_280;
      local_27c = fVar15;
    }
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar8 * 8) + 0x10) <
         DAT_1e5dd76bd24) && (FUN_1e5dd09be68(&DAT_1e5dd76bd24), DAT_1e5dd76bd24 == -1)) {
      local_1e8 = 0xf1a19406121969c7;
      uStack_1e0 = 0x933ab074c8f8954;
      local_1d8 = 0xdabdf59417313089;
      uStack_1d0 = 0x1a33635b04ef8d6;
      local_1c8 = 0x1f10b6023836639b;
      uStack_1c0 = 0xbf150f33af26d2f8;
      local_1b8 = 0x8fb19ce06be1791d;
      uStack_1b0 = 0x5d7e0c71ae8ca85a;
      local_1a8 = 0xa594ff7ec25ce3ef;
      uStack_1a0 = 0x1e1deedf2d28f1bc;
      local_248 = 0x4335203938203834;
      uStack_240 = 0x3735203f20343220;
      local_238 = 0x4520333820383420;
      uStack_230 = 0x38203834203f2043;
      local_228 = 0x2038342041462042;
      uStack_220 = 0x3845203944204238;
      local_218 = 0x3f203f203f203f20;
      uStack_210 = 0x4420423320383420;
      local_208 = 0x38;
      uStack_200 = 0;
      local_1f8 = 0xf1a19406121969c7;
      uStack_1f0 = 0x933ab074c8f8954;
      local_258 = 0x642e746e65696c63;
      uStack_250 = 0x6c6c;
      DAT_1e5dd76bd30 = (code *)FUN_1e5dcf21e20(&local_258,&local_248);
      _Init_thread_footer(&DAT_1e5dd76bd24);
    }
    local_278 = 0;
    local_270 = 0.0;
    (*DAT_1e5dd76bd30)(param_4,&local_278);
    fVar12 = local_290;
    fVar10 = (float)local_298;
    fVar9 = (float)local_298 - (fVar17 + fVar1);
    fVar13 = local_298._4_4_;
    fVar14 = local_298._4_4_ - (fVar14 + fVar16);
    fVar11 = fVar9 * fVar9 + fVar14 * fVar14 + (local_290 - fVar11) * (local_290 - fVar11);
    if (fVar11 < 0.0) {
      fVar11 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar11 = SQRT(fVar11);
    }
    iVar7 = 0;
    local_288 = local_288 * 0.5;
    fVar11 = fVar11 / param_5;
    do {
      fVar15 = fVar11 + fVar15;
      fVar14 = (float)local_278 * fVar15 + fVar10;
      fVar16 = local_278._4_4_ * fVar15 + fVar13;
      fVar12 = local_270 * fVar15 + fVar12;
      lVar5 = FUN_1e5dcc06cb0(param_4,"m_fFlags");
      if (((lVar5 == 0) || ((*(byte *)(lVar5 + (longlong)param_4) & 1) == 0)) &&
         (*(char *)((longlong)param_4 + 0x1fc) != '\b')) {
        fVar12 = fVar12 - local_284 * 0.5 * fVar15 * fVar15;
      }
      fVar9 = local_288 * fVar15 * fVar15 + fVar12;
      fVar10 = fVar14 - (fVar17 + fVar1);
      fVar12 = fVar10 * fVar10 + (fVar16 - local_268) * (fVar16 - local_268) +
               (fVar9 - local_280) * (fVar9 - local_280);
      if (fVar12 < 0.0) {
        fVar12 = (float)FUN_1e5dd1695e0();
      }
      else {
        fVar12 = SQRT(fVar12);
      }
    } while ((0.001 <= ABS(fVar12 / param_5 - fVar11)) &&
            (iVar7 = iVar7 + 1, fVar10 = (float)local_298, fVar13 = local_298._4_4_,
            fVar15 = local_27c, fVar11 = fVar12 / param_5, fVar12 = local_290, iVar7 < 8));
    local_178 = 0;
    local_170 = 0;
    local_168 = 0;
    local_160 = 0;
    local_198 = (float)local_298;
    local_194 = local_298._4_4_;
    local_190 = local_290;
    local_188 = fVar14 - (float)local_298;
    local_184 = fVar16 - local_298._4_4_;
    local_180 = fVar9 - local_290;
    local_150 = 0x101;
    local_148[0] = &PTR_LAB_1e5dd243970;
    local_130 = 1;
    local_128 = ZEXT416(0);
    local_118 = ZEXT416(0);
    local_108 = 0;
    (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_198,0x200400b,local_148,local_128)
    ;
    if (local_fc < 1.0) {
      pfVar4 = (float *)(**(code **)(*param_4 + 0x48))(param_4);
      fVar11 = (float)local_298 - *pfVar4;
      fVar14 = local_298._4_4_ - pfVar4[1];
      fVar17 = local_290 - pfVar4[2];
      lVar5 = (**(code **)(*param_4 + 0x48))(param_4);
      uVar2 = local_118._4_4_;
      if (*(float *)(lVar5 + 8) <= (float)local_118._4_4_) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = fVar11 * fVar11 + fVar14 * fVar14 + fVar17 * fVar17;
        if (fVar9 < 0.0) {
          fVar9 = (float)FUN_1e5dd1695e0();
        }
        else {
          fVar9 = SQRT(fVar9);
        }
      }
      fVar14 = (float)local_128._12_4_ + 0.0;
      fVar16 = (float)local_118._0_4_ + 0.0;
      fVar9 = fVar9 + (float)uVar2;
    }
    *param_2 = CONCAT44(fVar16,fVar14);
    *(float *)(param_2 + 1) = fVar9;
  }
  return param_2;
}

