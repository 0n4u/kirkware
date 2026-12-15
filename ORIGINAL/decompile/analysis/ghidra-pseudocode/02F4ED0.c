/* Ghidra decompilation of payload RVA 0x2F4ED0.
   Recorded boundary 2051 bytes; Ghidra body 2051 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f4ed0(longlong *param_1,float param_2,float *param_3)

{
  code *pcVar1;
  bool bVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined4 uVar7;
  longlong unaff_GS_OFFSET;
  undefined4 uVar8;
  undefined4 uVar12;
  undefined8 uVar9;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uStack_258;
  float fStack_250;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_238;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined8 *puStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  ulonglong uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  undefined8 uStack_1b4;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined8 uStack_194;
  undefined8 uStack_18c;
  undefined4 uStack_184;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_d8;
  longlong *plStack_d0;
  undefined4 uStack_c0;
  
  puStack_208 = (undefined8 *)0x0;
  uStack_200 = 0;
  uStack_1f8 = 0;
  uStack_1f0 = 0;
  puStack_208 = (undefined8 *)FUN_000108e0(0x30);
  uVar9 = uRam0000000000679510;
  uStack_1f8 = _DAT_00683a90;
  uStack_1f0 = uRam0000000000683a98;
  *puStack_208 = _DAT_00679508;
  puStack_208[1] = uVar9;
  uVar9 = uRam0000000000679520;
  puStack_208[2] = _DAT_00679518;
  puStack_208[3] = uVar9;
  *(undefined1 *)(puStack_208 + 4) = 0;
  plVar4 = (longlong *)FUN_00010600(0xb6e200,&uStack_218,&puStack_208);
  if ((((*(char *)(*plVar4 + 0x30) == '\0') || (param_1 == (longlong *)0x0)) ||
      (_DAT_007ea898 == (longlong *)0x0)) || (_DAT_007ea8b8 == 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (0xf < uStack_1f0) {
    if ((0xfff < uStack_1f0 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_208 + (-8 - puStack_208[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0049c290();
  }
  if ((!bVar2) && (_DAT_00683220 <= param_2)) {
    if ((*(int *)(*(longlong *)
                   (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8) + 0x10) <
         _DAT_00b7f2a0) && (FUN_0049be68(&DAT_00b7f2a0), _DAT_00b7f2a0 == -1)) {
      _DAT_00b7f2b0 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x67f9c0);
      FUN_0049bdfc(&DAT_00b7f2a0);
    }
    uStack_258 = 0;
    fStack_250 = 0.0;
    fStack_248 = 0.0;
    fStack_244 = *param_3;
    fStack_240 = 0.0;
    FUN_00005f00(&fStack_248,&uStack_258);
    fVar17 = _DAT_00683158;
    fVar21 = uStack_258._4_4_;
    fVar19 = (float)uStack_258;
    fVar13 = uStack_258._4_4_ * uStack_258._4_4_ + (float)uStack_258 * (float)uStack_258;
    if (_DAT_00683158 < fVar13) {
      fVar13 = fVar13 + 0.0;
      if (fVar13 < 0.0) {
        fVar13 = (float)FUN_005695e0();
      }
      else {
        fVar13 = SQRT(fVar13);
      }
      fVar13 = fVar13 + _DAT_00683140;
      fStack_238 = 0.0 / fVar13;
      puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x48))(param_1);
      uStack_258 = *puVar5;
      fVar15 = *(float *)(puVar5 + 1);
      fVar16 = (fVar19 / fVar13) * param_2;
      fVar18 = (fVar21 / fVar13) * param_2;
      param_2 = (0.0 / fVar13) * param_2;
      fVar14 = (float)*(double *)(_DAT_007ea8b8 + 0x28);
      fVar22 = fVar16 * fVar14 * _DAT_006833d4;
      fVar20 = (float)uStack_258;
      fVar23 = fVar18 * fVar14 * _DAT_006833d4;
      uVar3 = (ulonglong)uStack_258 >> 0x20;
      fVar14 = param_2 * fVar14 * _DAT_006833d4;
      uStack_178 = 0;
      uStack_170 = 0;
      uStack_168 = 0;
      uStack_160 = 0;
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_148 = 0;
      uStack_140 = 0;
      uStack_218 = uStack_258;
      lVar6 = FUN_00006cb0(param_1,0x643858);
      if (lVar6 == 0) {
        uVar7 = 0;
        uVar8 = 0;
        uVar12 = 0;
      }
      else {
        uVar8 = (undefined4)*(undefined8 *)(lVar6 + (longlong)param_1);
        uVar12 = (undefined4)((ulonglong)*(undefined8 *)(lVar6 + (longlong)param_1) >> 0x20);
        uVar7 = *(undefined4 *)(lVar6 + 8 + (longlong)param_1);
      }
      lVar6 = FUN_00006cb0(param_1,0x643848);
      if (lVar6 == 0) {
        uStack_210 = 0;
        uStack_218 = 0;
      }
      else {
        uStack_218 = *(undefined8 *)(lVar6 + (longlong)param_1);
        uStack_210 = *(undefined4 *)(lVar6 + 8 + (longlong)param_1);
      }
      uStack_228 = CONCAT44(uVar12,uVar8);
      fStack_250 = fVar15;
      fStack_248 = fVar22 + fVar20;
      fStack_244 = fVar23 + (float)uVar3;
      fStack_240 = fVar14 + fVar15;
      uStack_220 = uVar7;
      FUN_001bf6e0(&uStack_178,&uStack_258,&fStack_248,&uStack_218,&uStack_228);
      uStack_d8 = 0x643970;
      uStack_c0 = 0;
      uStack_1e8 = 0;
      uStack_1e0 = 0;
      uStack_1d8 = 0;
      uStack_1d0 = 0;
      uStack_1c8 = 0;
      uStack_1c0 = 0;
      uStack_1bc = 0;
      uStack_1b4 = 0;
      uStack_1ac = 0;
      uStack_1a4 = 0;
      uStack_19c = 0;
      uStack_194 = 0;
      uStack_18c = 0;
      uStack_184 = 0;
      plStack_d0 = param_1;
      (**(code **)(*_DAT_007ea898 + 0x20))
                (_DAT_007ea898,&uStack_178,0x201400b,&uStack_d8,&uStack_1e8);
      if (((float)uStack_1bc < _DAT_006832b0) &&
         ((float)((uint)(float)uStack_1c8 & _DAT_00684050) < fVar17)) {
        fVar15 = fVar18 * uStack_1d0._4_4_ + fVar16 * (float)uStack_1d0 +
                 param_2 * (float)uStack_1c8;
        fVar16 = fVar16 - (float)uStack_1d0 * fVar15;
        fVar18 = fVar18 - uStack_1d0._4_4_ * fVar15;
        fVar15 = uStack_1d0._4_4_ * fVar18 + (float)uStack_1d0 * fVar16 +
                 (param_2 - fVar15 * (float)uStack_1c8) * (float)uStack_1c8;
        if (fVar15 < 0.0) {
          if (_DAT_00683750 <= fVar15) {
            fVar15 = _DAT_00683750;
          }
          fVar16 = fVar16 - (float)uStack_1d0 * fVar15;
          fVar18 = fVar18 - uStack_1d0._4_4_ * fVar15;
        }
        if (fVar17 < fVar18 * fVar18 + fVar16 * fVar16) {
          uVar9 = FUN_00566610();
          auVar10._4_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
          auVar10._8_4_ = (undefined4)extraout_XMM0_Qb;
          auVar10._12_4_ = (undefined4)((ulonglong)extraout_XMM0_Qb >> 0x20);
          fVar17 = (float)uVar9 * _DAT_006835c4;
          auVar10._0_4_ = fVar17;
          auVar11._4_12_ = auVar10._4_12_;
          auVar11._0_4_ = fVar17 - *param_3;
          FUN_004c2070(auVar11._0_8_);
          fVar17 = _DAT_0068369c;
          if (_DAT_00b7f2b0 != 0) {
            fVar17 = (float)((uint)_DAT_00b7f2b0 ^ *(uint *)(_DAT_00b7f2b0 + 0x54));
          }
          fVar15 = *(float *)(param_1 + 0x715);
          if (*(float *)(param_1 + 0x715) <= 0.0) {
            fVar15 = _DAT_00683548;
          }
          uStack_128 = 0;
          uStack_120 = 0;
          uStack_118 = 0;
          uStack_110 = 0;
          uStack_108 = 0;
          uStack_100 = 0;
          uStack_f8 = 0;
          uStack_f0 = 0;
          fVar14 = (float)*(double *)(_DAT_007ea8b8 + 0x28);
          fVar20 = (fVar19 / fVar13) * fVar17 * fVar14;
          fVar21 = (fVar21 / fVar13) * fVar17 * fVar14;
          fVar14 = fVar17 * fStack_238 * fVar14;
          fVar18 = fVar20 + uStack_1e0._4_4_;
          fVar22 = fVar21 + (float)uStack_1d8;
          fVar17 = fVar14 + uStack_1d8._4_4_;
          fVar13 = uStack_1e0._4_4_ + 0.0;
          fVar16 = (float)uStack_1d8 + 0.0;
          fVar19 = fVar15 + _DAT_0068318c + uStack_1d8._4_4_;
          lVar6 = FUN_00006cb0(param_1,0x643858);
          if (lVar6 == 0) {
            uVar7 = 0;
            uVar8 = 0;
            uVar12 = 0;
          }
          else {
            uVar8 = (undefined4)*(undefined8 *)(lVar6 + (longlong)param_1);
            uVar12 = (undefined4)((ulonglong)*(undefined8 *)(lVar6 + (longlong)param_1) >> 0x20);
            uVar7 = *(undefined4 *)(lVar6 + 8 + (longlong)param_1);
          }
          lVar6 = FUN_00006cb0(param_1,0x643848);
          if (lVar6 == 0) {
            uStack_220 = 0;
            uStack_228 = 0;
          }
          else {
            uStack_228 = *(undefined8 *)(lVar6 + (longlong)param_1);
            uStack_220 = *(undefined4 *)(lVar6 + 8 + (longlong)param_1);
          }
          uStack_218 = CONCAT44(uVar12,uVar8);
          uStack_258 = CONCAT44(fVar22,fVar18);
          fStack_250 = fVar17;
          fStack_248 = fVar13 + fVar20;
          fStack_244 = fVar16 + fVar21;
          fStack_240 = fVar19 + fVar14;
          uStack_210 = uVar7;
          FUN_001bf6e0(&uStack_128,&uStack_258,&fStack_248,&uStack_228,&uStack_218);
          (**(code **)(*_DAT_007ea898 + 0x20))
                    (_DAT_007ea898,&uStack_128,0x201400b,&uStack_d8,&uStack_1e8);
          if ((uStack_1b4._3_1_ == '\0') || (uStack_1b4._2_1_ != '\0')) {
            fVar17 = (float)FUN_004c2070();
            *param_3 = fVar17;
          }
        }
      }
    }
  }
  return;
}

