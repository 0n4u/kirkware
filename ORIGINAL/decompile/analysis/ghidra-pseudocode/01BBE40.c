/* Ghidra decompilation of payload RVA 0x1BBE40.
   Recorded boundary 2027 bytes; Ghidra body 2027 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_001bbe40(undefined8 param_1,undefined8 *param_2,longlong *param_3,longlong *param_4,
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
  undefined8 uStack_298;
  float fStack_290;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  undefined8 uStack_278;
  float fStack_270;
  float fStack_268;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined2 uStack_150;
  undefined8 auStack_148 [3];
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  float fStack_fc;
  
  uVar8 = (ulonglong)_DAT_007e4790;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar8 * 8) + 0x10) <
       _DAT_00b6e770) && (FUN_0049be68(&DAT_00b6e770), _DAT_00b6e770 == -1)) {
    _DAT_00b6e7d8 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x66e078);
    FUN_0049bdfc(&DAT_00b6e770);
  }
  uStack_298 = 0;
  fStack_290 = 0.0;
  cVar3 = FUN_001ba350(param_1,param_4,param_3,&uStack_298,1);
  if (cVar3 == '\0') {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  else {
    pfVar4 = (float *)(**(code **)(*param_3 + 0x48))(param_3);
    lVar5 = FUN_00006cb0(param_3,0x643868);
    if (lVar5 == 0) {
      fVar14 = 0.0;
      fVar11 = 0.0;
      fVar17 = 0.0;
    }
    else {
      uStack_258 = *(undefined8 *)(lVar5 + (longlong)param_3);
      fVar17 = (float)uStack_258;
      fVar14 = (float)((ulonglong)uStack_258 >> 0x20);
      fVar11 = *(float *)(lVar5 + 8 + (longlong)param_3);
    }
    fVar10 = pfVar4[2];
    fVar16 = pfVar4[1];
    fVar1 = *pfVar4;
    fStack_280 = fVar11 + fVar10;
    fStack_268 = fVar14 + fVar16;
    fStack_288 = (float)FUN_001bc700();
    if (_DAT_00b6e7d8 == 0) {
      fStack_284 = _DAT_006836d0;
    }
    else {
      fStack_284 = (float)((uint)_DAT_00b6e7d8 ^ *(uint *)(_DAT_00b6e7d8 + 0x54));
    }
    if (param_5 <= _DAT_006832b0) {
      param_5 = (float)FUN_001bc630();
    }
    fVar15 = 0.0;
    fStack_27c = 0.0;
    plVar6 = (longlong *)(**(code **)(*_DAT_007ea8a8 + 0x240))();
    fVar11 = fVar11 + fVar10;
    if (plVar6 != (longlong *)0x0) {
      fVar11 = (float)(**(code **)(*plVar6 + 0x48))(plVar6,1);
      fVar15 = (float)(**(code **)(*plVar6 + 0x48))(plVar6,0);
      fVar15 = fVar15 + fVar11 + 0.0;
      fVar11 = fStack_280;
      fStack_27c = fVar15;
    }
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar8 * 8) + 0x10) <
         _DAT_00b6bd24) && (FUN_0049be68(&DAT_00b6bd24), _DAT_00b6bd24 == -1)) {
      uStack_1e8 = 0xf1a19406121969c7;
      uStack_1e0 = 0x933ab074c8f8954;
      uStack_1d8 = 0xdabdf59417313089;
      uStack_1d0 = 0x1a33635b04ef8d6;
      uStack_1c8 = 0x1f10b6023836639b;
      uStack_1c0 = 0xbf150f33af26d2f8;
      uStack_1b8 = 0x8fb19ce06be1791d;
      uStack_1b0 = 0x5d7e0c71ae8ca85a;
      uStack_1a8 = 0xa594ff7ec25ce3ef;
      uStack_1a0 = 0x1e1deedf2d28f1bc;
      uStack_248 = 0x4335203938203834;
      uStack_240 = 0x3735203f20343220;
      uStack_238 = 0x4520333820383420;
      uStack_230 = 0x38203834203f2043;
      uStack_228 = 0x2038342041462042;
      uStack_220 = 0x3845203944204238;
      uStack_218 = 0x3f203f203f203f20;
      uStack_210 = 0x4420423320383420;
      uStack_208 = 0x38;
      uStack_200 = 0;
      uStack_1f8 = 0xf1a19406121969c7;
      uStack_1f0 = 0x933ab074c8f8954;
      uStack_258 = 0x642e746e65696c63;
      uStack_250 = 0x6c6c;
      _DAT_00b6bd30 = (code *)FUN_00321e20(&uStack_258,&uStack_248);
      FUN_0049bdfc(&DAT_00b6bd24);
    }
    uStack_278 = 0;
    fStack_270 = 0.0;
    (*_DAT_00b6bd30)(param_4,&uStack_278);
    fVar12 = fStack_290;
    fVar10 = (float)uStack_298;
    fVar9 = (float)uStack_298 - (fVar17 + fVar1);
    fVar13 = uStack_298._4_4_;
    fVar14 = uStack_298._4_4_ - (fVar14 + fVar16);
    fVar11 = fVar9 * fVar9 + fVar14 * fVar14 + (fStack_290 - fVar11) * (fStack_290 - fVar11);
    if (fVar11 < 0.0) {
      fVar11 = (float)FUN_005695e0();
    }
    else {
      fVar11 = SQRT(fVar11);
    }
    iVar7 = 0;
    fStack_288 = fStack_288 * _DAT_00683220;
    fVar11 = fVar11 / param_5;
    do {
      fVar15 = fVar11 + fVar15;
      fVar14 = (float)uStack_278 * fVar15 + fVar10;
      fVar16 = uStack_278._4_4_ * fVar15 + fVar13;
      fVar12 = fStack_270 * fVar15 + fVar12;
      lVar5 = FUN_00006cb0(param_4,0x643820);
      if (((lVar5 == 0) || ((*(byte *)(lVar5 + (longlong)param_4) & 1) == 0)) &&
         (*(char *)((longlong)param_4 + 0x1fc) != '\b')) {
        fVar12 = fVar12 - fStack_284 * _DAT_00683220 * fVar15 * fVar15;
      }
      fVar9 = fStack_288 * fVar15 * fVar15 + fVar12;
      fVar10 = fVar14 - (fVar17 + fVar1);
      fVar12 = fVar10 * fVar10 + (fVar16 - fStack_268) * (fVar16 - fStack_268) +
               (fVar9 - fStack_280) * (fVar9 - fStack_280);
      if (fVar12 < 0.0) {
        fVar12 = (float)FUN_005695e0();
      }
      else {
        fVar12 = SQRT(fVar12);
      }
    } while ((_DAT_00683164 <= (float)((uint)(fVar12 / param_5 - fVar11) & _DAT_00684050)) &&
            (iVar7 = iVar7 + 1, fVar10 = (float)uStack_298, fVar13 = uStack_298._4_4_,
            fVar15 = fStack_27c, fVar11 = fVar12 / param_5, fVar12 = fStack_290, iVar7 < 8));
    uStack_178 = 0;
    uStack_170 = 0;
    uStack_168 = 0;
    uStack_160 = 0;
    fStack_198 = (float)uStack_298;
    fStack_194 = uStack_298._4_4_;
    fStack_190 = fStack_290;
    fStack_188 = fVar14 - (float)uStack_298;
    fStack_184 = fVar16 - uStack_298._4_4_;
    fStack_180 = fVar9 - fStack_290;
    uStack_150 = 0x101;
    auStack_148[0] = 0x643970;
    uStack_130 = 1;
    auStack_128 = ZEXT416(0);
    auStack_118 = ZEXT416(0);
    uStack_108 = 0;
    (**(code **)(*_DAT_007ea898 + 0x20))
              (_DAT_007ea898,&fStack_198,0x200400b,auStack_148,auStack_128);
    if (fStack_fc < _DAT_006832b0) {
      pfVar4 = (float *)(**(code **)(*param_4 + 0x48))(param_4);
      fVar11 = (float)uStack_298 - *pfVar4;
      fVar14 = uStack_298._4_4_ - pfVar4[1];
      fVar17 = fStack_290 - pfVar4[2];
      lVar5 = (**(code **)(*param_4 + 0x48))(param_4);
      uVar2 = auStack_118._4_4_;
      if (*(float *)(lVar5 + 8) <= (float)auStack_118._4_4_) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = fVar11 * fVar11 + fVar14 * fVar14 + fVar17 * fVar17;
        if (fVar9 < 0.0) {
          fVar9 = (float)FUN_005695e0();
        }
        else {
          fVar9 = SQRT(fVar9);
        }
      }
      fVar14 = (float)auStack_128._12_4_ + 0.0;
      fVar16 = (float)auStack_118._0_4_ + 0.0;
      fVar9 = fVar9 + (float)uVar2;
    }
    *param_2 = CONCAT44(fVar16,fVar14);
    *(float *)(param_2 + 1) = fVar9;
  }
  return param_2;
}

