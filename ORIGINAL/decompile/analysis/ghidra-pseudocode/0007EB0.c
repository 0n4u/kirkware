/* Ghidra decompilation of payload RVA 0x7EB0.
   Recorded boundary 3544 bytes; Ghidra body 3544 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00007eb0(longlong *param_1,int *param_2,int *param_3,int *param_4,int *param_5,
                      char param_6,char param_7,char param_8)

{
  float *pfVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  longlong *plVar18;
  longlong lVar19;
  float *pfVar20;
  ulonglong uVar21;
  float *pfVar22;
  uint uVar23;
  ulonglong uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  float fStack_268;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  undefined8 uStack_1f8;
  float afStack_1f0 [4];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  float afStack_188 [88];
  
  puVar17 = (undefined1 *)register0x00000020;
  if (param_1 != (longlong *)0x0) {
    if (param_7 == '\0') {
      plVar18 = (longlong *)(**(code **)(*param_1 + 0x18))();
      puVar16 = (undefined8 *)(**(code **)(*plVar18 + 0x18))(plVar18);
      uVar2 = *puVar16;
      uVar5 = *(undefined4 *)(puVar16 + 1);
      plVar18 = (longlong *)(**(code **)(*param_1 + 0x18))(param_1);
      puVar16 = (undefined8 *)(**(code **)(*plVar18 + 0x20))(plVar18);
      uVar3 = *puVar16;
      uVar30 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar6 = *(undefined4 *)(puVar16 + 1);
      lVar19 = FUN_00006cb0(param_1,0x643830);
      uVar21 = 0;
      puVar16 = (undefined8 *)(lVar19 + -0x4c + (longlong)param_1);
      uVar8 = *puVar16;
      uVar9 = puVar16[1];
      puVar16 = (undefined8 *)(lVar19 + -0x3c + (longlong)param_1);
      uVar10 = *puVar16;
      uVar11 = puVar16[1];
      uStack_258 = uVar8;
      uVar8 = uStack_258;
      uStack_250 = uVar9;
      uVar9 = uStack_250;
      puVar16 = (undefined8 *)(lVar19 + -0x2c + (longlong)param_1);
      uVar12 = *puVar16;
      uVar13 = puVar16[1];
      uStack_198._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
      uVar15 = uStack_198._4_4_;
      uStack_248 = uVar10;
      uVar10 = uStack_248;
      uStack_240 = uVar11;
      uVar11 = uStack_240;
      uStack_238 = uVar12;
      uVar12 = uStack_238;
      uStack_230 = uVar13;
      uVar13 = uStack_230;
      uStack_238._4_4_ = (float)((ulonglong)uVar12 >> 0x20);
      uStack_198 = uVar3;
      uVar3 = uStack_198;
      uStack_198._0_4_ = (undefined4)uVar3;
      uStack_1a8 = CONCAT44((undefined4)uStack_198,uVar6);
      afStack_188[0] = 0.0;
      afStack_188[1] = 0.0;
      afStack_188[2] = 0.0;
      afStack_188[3] = 0.0;
      afStack_188[8] = 0.0;
      afStack_188[9] = 0.0;
      afStack_188[10] = 0.0;
      afStack_188[0xb] = 0.0;
      afStack_188[0x10] = 0.0;
      afStack_188[0x11] = 0.0;
      afStack_188[0x12] = 0.0;
      afStack_188[0x13] = 0.0;
      uStack_1f8 = uVar2;
      afStack_1f0[1] = (float)(int)uVar2;
      afStack_1f0[0] = (float)uVar5;
      afStack_1f0[3] = (float)uVar5;
      afStack_1f0[2] = (float)uVar30;
      uStack_1e0 = uVar3;
      uStack_1c8 = uVar2;
      uStack_1c0 = CONCAT44((int)uVar2,uVar6);
      uStack_1b8 = CONCAT44(uVar6,uVar30);
      uStack_1b0 = uVar3;
      uStack_1a0 = CONCAT44(uVar6,uVar15);
      uStack_1d8 = CONCAT44((undefined4)uStack_198,uVar5);
      uStack_1d0 = CONCAT44(uVar5,uVar15);
      afStack_188[4] = 0.0;
      afStack_188[5] = 0.0;
      afStack_188[6] = 0.0;
      afStack_188[7] = 0.0;
      afStack_188[0xc] = 0.0;
      afStack_188[0xd] = 0.0;
      afStack_188[0xe] = 0.0;
      afStack_188[0xf] = 0.0;
      afStack_188[0x14] = 0.0;
      afStack_188[0x15] = 0.0;
      afStack_188[0x16] = 0.0;
      afStack_188[0x17] = 0.0;
      fVar25 = (float)_DAT_007d4a5c;
      fVar32 = (float)_DAT_007d4a60;
      uVar24 = uVar21;
      do {
        fVar31 = *(float *)((longlong)&uStack_1f8 + uVar21);
        fVar27 = *(float *)((longlong)&uStack_1f8 + uVar21 + 4);
        fVar29 = *(float *)((longlong)afStack_1f0 + uVar21);
        uStack_258._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
        uStack_258._0_4_ = (float)uVar8;
        pfVar20 = (float *)((longlong)afStack_188 + uVar21);
        uStack_250._0_4_ = (float)uVar9;
        uStack_248._4_4_ = (float)((ulonglong)uVar10 >> 0x20);
        pfVar1 = (float *)((longlong)afStack_188 + uVar21 + 4);
        uStack_248._0_4_ = (float)uVar10;
        uStack_240._0_4_ = (float)uVar11;
        uStack_238._0_4_ = (float)uVar12;
        uStack_250._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
        fVar28 = uStack_258._4_4_ * fVar27 + (float)uStack_258 * fVar31 + (float)uStack_250 * fVar29
                 + uStack_250._4_4_;
        uStack_230._0_4_ = (float)uVar13;
        uStack_240._4_4_ = (float)((ulonglong)uVar11 >> 0x20);
        fVar26 = uStack_248._4_4_ * fVar27 + (float)uStack_248 * fVar31 + (float)uStack_240 * fVar29
                 + uStack_240._4_4_;
        uStack_230._4_4_ = (float)((ulonglong)uVar13 >> 0x20);
        fVar27 = uStack_238._4_4_ * fVar27 + (float)uStack_238 * fVar31 + (float)uStack_230 * fVar29
                 + uStack_230._4_4_;
        fVar31 = fVar26 * _DAT_007d4a0c + fVar28 * _DAT_007d4a08 + fVar27 * _DAT_007d4a10 +
                 _DAT_007d4a14;
        if (_DAT_00683164 <= (float)((uint)fVar31 & _DAT_00684050)) {
          pfVar22 = (float *)((longlong)afStack_188 + uVar21 + 4);
          *(float *)((longlong)afStack_188 + uVar21 + 8) = fVar31;
          fVar29 = fVar26 * _DAT_007d49dc + fVar28 * _DAT_007d49d8 + fVar27 * _DAT_007d49e0 +
                   _DAT_007d49e4;
          fVar27 = fVar26 * _DAT_007d49ec + fVar28 * _DAT_007d49e8 + fVar27 * _DAT_007d49f0 +
                   _DAT_007d49f4;
          if (fVar31 < 0.0) {
            fVar29 = fVar29 / (float)((uint)fVar31 ^ _DAT_00684080);
            *pfVar20 = fVar29;
            *pfVar1 = fVar27 / (float)((uint)fVar31 ^ _DAT_00684080);
            goto LAB_00008877;
          }
          *pfVar1 = fVar27 / fVar31;
          fVar31 = fVar25 * (fVar29 / fVar31) * _DAT_00683220 + fVar25 * _DAT_00683220;
          fVar27 = fVar32 * _DAT_00683220 - fVar32 * *pfVar22 * _DAT_00683220;
          *pfVar22 = fVar27;
          *pfVar20 = fVar31;
          if ((((fVar25 < fVar31) || (fVar31 < 0.0)) || (fVar32 < fVar27)) || (fVar27 < 0.0))
          goto LAB_000088af;
          bVar14 = true;
        }
        else {
          fVar29 = *pfVar20;
          pfVar22 = pfVar1;
LAB_00008877:
          fVar31 = *pfVar22;
          *pfVar20 = fVar25 * fVar29 * _DAT_00683220 + fVar25 * _DAT_00683220;
          *pfVar22 = fVar32 * _DAT_00683220 - fVar32 * fVar31 * _DAT_00683220;
LAB_000088af:
          bVar14 = false;
        }
        fVar31 = *(float *)((longlong)afStack_1f0 + uVar21 + 4);
        fVar27 = *(float *)((longlong)afStack_1f0 + uVar21 + 8);
        pfVar1 = (float *)((longlong)afStack_188 + uVar21 + 0x10);
        fVar29 = *(float *)((longlong)afStack_1f0 + uVar21 + 0xc);
        uVar23 = (uint)uVar24 + 1;
        if (!bVar14) {
          uVar23 = (uint)uVar24;
        }
        uStack_250._4_4_ =
             uStack_258._4_4_ * fVar27 + (float)uStack_258 * fVar31 + fVar29 * (float)uStack_250 +
             uStack_250._4_4_;
        uStack_240._4_4_ =
             uStack_248._4_4_ * fVar27 + (float)uStack_248 * fVar31 + fVar29 * (float)uStack_240 +
             uStack_240._4_4_;
        uStack_230._4_4_ =
             uStack_238._4_4_ * fVar27 + (float)uStack_238 * fVar31 + fVar29 * (float)uStack_230 +
             uStack_230._4_4_;
        fVar31 = uStack_240._4_4_ * _DAT_007d4a0c + uStack_250._4_4_ * _DAT_007d4a08 +
                 uStack_230._4_4_ * _DAT_007d4a10 + _DAT_007d4a14;
        if (_DAT_00683164 <= (float)((uint)fVar31 & _DAT_00684050)) {
          *(float *)((longlong)afStack_188 + uVar21 + 0x14) = fVar31;
          fVar29 = uStack_240._4_4_ * _DAT_007d49ec + uStack_250._4_4_ * _DAT_007d49e8 +
                   uStack_230._4_4_ * _DAT_007d49f0 + _DAT_007d49f4;
          fVar27 = uStack_240._4_4_ * _DAT_007d49dc + uStack_250._4_4_ * _DAT_007d49d8 +
                   uStack_230._4_4_ * _DAT_007d49e0 + _DAT_007d49e4;
          if (fVar31 < 0.0) {
            *(float *)((longlong)afStack_188 + uVar21 + 0xc) =
                 fVar27 / (float)((uint)fVar31 ^ _DAT_00684080);
            *pfVar1 = fVar29 / (float)((uint)fVar31 ^ _DAT_00684080);
            goto LAB_00008ab4;
          }
          *(float *)((longlong)afStack_188 + uVar21 + 0xc) = fVar27 / fVar31;
          *pfVar1 = fVar29 / fVar31;
          fVar31 = fVar25 * *(float *)((longlong)afStack_188 + uVar21 + 0xc) * _DAT_00683220 +
                   fVar25 * _DAT_00683220;
          *(float *)((longlong)afStack_188 + uVar21 + 0xc) = fVar31;
          fVar27 = fVar32 * _DAT_00683220 - fVar32 * *pfVar1 * _DAT_00683220;
          *pfVar1 = fVar27;
          if (((fVar25 < fVar31) || (fVar31 < 0.0)) || ((fVar32 < fVar27 || (fVar27 < 0.0))))
          goto LAB_00008ae1;
          bVar14 = true;
        }
        else {
LAB_00008ab4:
          *(float *)((longlong)afStack_188 + uVar21 + 0xc) =
               fVar25 * *(float *)((longlong)afStack_188 + uVar21 + 0xc) * _DAT_00683220 +
               fVar25 * _DAT_00683220;
          *pfVar1 = fVar32 * _DAT_00683220 - fVar32 * *pfVar1 * _DAT_00683220;
LAB_00008ae1:
          bVar14 = false;
        }
        uVar7 = uVar23 + 1;
        if (!bVar14) {
          uVar7 = uVar23;
        }
        puVar17 = (undefined1 *)(ulonglong)uVar7;
        uVar21 = uVar21 + 0x18;
        uVar24 = (ulonglong)uVar7;
      } while ((longlong)uVar21 < 0x60);
      if ((uVar7 == 0) && (param_6 != '\0')) goto LAB_00008c3a;
      fStack_268 = afStack_188[0];
      if (afStack_188[3] <= afStack_188[0]) {
        fStack_268 = afStack_188[3];
      }
      fVar25 = afStack_188[0];
      if (afStack_188[0] <= afStack_188[3]) {
        fVar25 = afStack_188[3];
      }
      if (afStack_188[6] <= fStack_268) {
        fStack_268 = afStack_188[6];
      }
      if (fVar25 <= afStack_188[6]) {
        fVar25 = afStack_188[6];
      }
      if (afStack_188[9] <= fStack_268) {
        fStack_268 = afStack_188[9];
      }
      if (fVar25 <= afStack_188[9]) {
        fVar25 = afStack_188[9];
      }
      if (afStack_188[0xc] <= fStack_268) {
        fStack_268 = afStack_188[0xc];
      }
      if (fVar25 <= afStack_188[0xc]) {
        fVar25 = afStack_188[0xc];
      }
      if (afStack_188[0xf] <= fStack_268) {
        fStack_268 = afStack_188[0xf];
      }
      if (fVar25 <= afStack_188[0xf]) {
        fVar25 = afStack_188[0xf];
      }
      if (afStack_188[0x12] <= fStack_268) {
        fStack_268 = afStack_188[0x12];
      }
      if (fVar25 <= afStack_188[0x12]) {
        fVar25 = afStack_188[0x12];
      }
      if (afStack_188[0x15] <= fStack_268) {
        fStack_268 = afStack_188[0x15];
      }
      if (fVar25 <= afStack_188[0x15]) {
        fVar25 = afStack_188[0x15];
      }
      fVar32 = afStack_188[1];
      if (afStack_188[1] <= afStack_188[4]) {
        fVar32 = afStack_188[4];
      }
      fVar31 = afStack_188[1];
      if (afStack_188[4] <= afStack_188[1]) {
        fVar31 = afStack_188[4];
      }
      if (fVar32 <= afStack_188[7]) {
        fVar32 = afStack_188[7];
      }
      if (afStack_188[7] <= fVar31) {
        fVar31 = afStack_188[7];
      }
      if (fVar32 <= afStack_188[10]) {
        fVar32 = afStack_188[10];
      }
      if (afStack_188[10] <= fVar31) {
        fVar31 = afStack_188[10];
      }
      if (fVar32 <= afStack_188[0xd]) {
        fVar32 = afStack_188[0xd];
      }
      if (afStack_188[0xd] <= fVar31) {
        fVar31 = afStack_188[0xd];
      }
      if (fVar32 <= afStack_188[0x10]) {
        fVar32 = afStack_188[0x10];
      }
      if (afStack_188[0x10] <= fVar31) {
        fVar31 = afStack_188[0x10];
      }
      if (fVar32 <= afStack_188[0x13]) {
        fVar32 = afStack_188[0x13];
      }
      if (afStack_188[0x13] <= fVar31) {
        fVar31 = afStack_188[0x13];
      }
      if (fVar32 <= afStack_188[0x16]) {
        fVar32 = afStack_188[0x16];
      }
      uStack_258 = uVar8;
      uStack_250 = uVar9;
      uStack_248 = uVar10;
      uStack_240 = uVar11;
      uStack_238 = uVar12;
      uStack_230 = uVar13;
      uStack_198 = uVar3;
      if (afStack_188[0x16] <= fVar31) {
        fVar31 = afStack_188[0x16];
      }
    }
    else {
      fVar25 = _DAT_00683528;
      fVar32 = _DAT_006837a4;
      fVar31 = _DAT_00683528;
      if (param_8 == '\0') {
        fVar25 = _DAT_0068353c;
        fVar32 = _DAT_006837ac;
        fVar31 = _DAT_006835e4;
      }
      puVar16 = (undefined8 *)(**(code **)(*param_1 + 0x48))();
      uVar21 = 0;
      uVar2 = *puVar16;
      fStack_210 = fVar25 + (float)uVar2;
      fStack_220 = fVar31 + *(float *)(puVar16 + 1);
      uStack_198 = uVar2;
      uVar2 = uStack_198;
      uStack_198._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
      fStack_224 = fVar32 + uStack_198._4_4_;
      fStack_218 = fVar25 + uStack_198._4_4_;
      fStack_228 = fVar32 + (float)uVar2;
      uStack_1f8 = 0;
      afStack_1f0[0] = 0.0;
      afStack_1f0[1] = 0.0;
      fVar25 = *(float *)(puVar16 + 1) + 0.0;
      uStack_240 = CONCAT44(fStack_218,fStack_210);
      fStack_20c = fStack_218;
      fStack_200 = fStack_224;
      uStack_248 = CONCAT44(fVar25,fStack_218);
      uStack_238 = CONCAT44(fStack_210,fVar25);
      uStack_230 = CONCAT44(fVar25,fStack_224);
      fStack_214 = fStack_220;
      fStack_208 = fStack_220;
      fStack_204 = fStack_210;
      fStack_1fc = fStack_220;
      afStack_1f0[2] = 0.0;
      afStack_1f0[3] = 0.0;
      uStack_1e0 = 0;
      uStack_1c8 = 0;
      uStack_1c0 = 0;
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      uStack_258 = CONCAT44(fStack_224,fStack_228);
      uStack_250 = CONCAT44(fStack_228,fVar25);
      fStack_21c = fStack_228;
      uStack_1d8 = 0;
      uStack_1d0 = 0;
      uStack_1b8 = 0;
      uStack_1b0 = 0;
      fVar25 = (float)_DAT_007d4a5c;
      fVar32 = (float)_DAT_007d4a60;
      uVar24 = uVar21;
      uStack_198 = uVar2;
      do {
        fVar31 = *(float *)((longlong)&uStack_258 + uVar21);
        fVar27 = *(float *)((longlong)&uStack_258 + uVar21 + 4);
        fVar29 = *(float *)((longlong)&uStack_250 + uVar21);
        pfVar20 = (float *)((longlong)&uStack_1f8 + uVar21);
        pfVar1 = (float *)((longlong)&uStack_1f8 + uVar21 + 4);
        fVar26 = fVar31 * _DAT_007d4a08 + fVar27 * _DAT_007d4a0c + fVar29 * _DAT_007d4a10 +
                 _DAT_007d4a14;
        if (_DAT_00683164 <= (float)((uint)fVar26 & _DAT_00684050)) {
          pfVar22 = (float *)((longlong)&uStack_1f8 + uVar21 + 4);
          *(float *)((longlong)afStack_1f0 + uVar21) = fVar26;
          fVar28 = fVar27 * _DAT_007d49dc + fVar31 * _DAT_007d49d8 + fVar29 * _DAT_007d49e0 +
                   _DAT_007d49e4;
          fVar31 = fVar27 * _DAT_007d49ec + fVar31 * _DAT_007d49e8 + fVar29 * _DAT_007d49f0 +
                   _DAT_007d49f4;
          if (fVar26 < 0.0) {
            fVar28 = fVar28 / (float)((uint)fVar26 ^ _DAT_00684080);
            *pfVar20 = fVar28;
            *pfVar1 = fVar31 / (float)((uint)fVar26 ^ _DAT_00684080);
            goto LAB_000081af;
          }
          *pfVar1 = fVar31 / fVar26;
          fVar31 = fVar25 * (fVar28 / fVar26) * _DAT_00683220 + fVar25 * _DAT_00683220;
          fVar27 = fVar32 * _DAT_00683220 - fVar32 * *pfVar22 * _DAT_00683220;
          *pfVar22 = fVar27;
          *pfVar20 = fVar31;
          if ((((fVar25 < fVar31) || (fVar31 < 0.0)) || (fVar32 < fVar27)) || (fVar27 < 0.0))
          goto LAB_000081e4;
          bVar14 = true;
        }
        else {
          fVar28 = *pfVar20;
          pfVar22 = pfVar1;
LAB_000081af:
          fVar31 = *pfVar22;
          *pfVar20 = fVar25 * fVar28 * _DAT_00683220 + fVar25 * _DAT_00683220;
          *pfVar22 = fVar32 * _DAT_00683220 - fVar32 * fVar31 * _DAT_00683220;
LAB_000081e4:
          bVar14 = false;
        }
        fVar31 = *(float *)((longlong)&uStack_250 + uVar21 + 4);
        fVar27 = *(float *)((longlong)&uStack_248 + uVar21);
        pfVar1 = (float *)((longlong)afStack_1f0 + uVar21 + 8);
        fVar29 = *(float *)((longlong)&uStack_248 + uVar21 + 4);
        uVar23 = (uint)uVar24 + 1;
        if (!bVar14) {
          uVar23 = (uint)uVar24;
        }
        fVar26 = fVar27 * _DAT_007d4a0c + fVar31 * _DAT_007d4a08 + fVar29 * _DAT_007d4a10 +
                 _DAT_007d4a14;
        if (_DAT_00683164 <= (float)((uint)fVar26 & _DAT_00684050)) {
          *(float *)((longlong)afStack_1f0 + uVar21 + 0xc) = fVar26;
          fVar28 = fVar27 * _DAT_007d49ec + fVar31 * _DAT_007d49e8 + fVar29 * _DAT_007d49f0 +
                   _DAT_007d49f4;
          fVar31 = fVar27 * _DAT_007d49dc + fVar31 * _DAT_007d49d8 + fVar29 * _DAT_007d49e0 +
                   _DAT_007d49e4;
          if (fVar26 < 0.0) {
            *(float *)((longlong)afStack_1f0 + uVar21 + 4) =
                 fVar31 / (float)((uint)fVar26 ^ _DAT_00684080);
            *pfVar1 = fVar28 / (float)((uint)fVar26 ^ _DAT_00684080);
            goto LAB_00008364;
          }
          *(float *)((longlong)afStack_1f0 + uVar21 + 4) = fVar31 / fVar26;
          *pfVar1 = fVar28 / fVar26;
          fVar31 = fVar25 * *(float *)((longlong)afStack_1f0 + uVar21 + 4) * _DAT_00683220 +
                   fVar25 * _DAT_00683220;
          *(float *)((longlong)afStack_1f0 + uVar21 + 4) = fVar31;
          fVar27 = fVar32 * _DAT_00683220 - fVar32 * *pfVar1 * _DAT_00683220;
          *pfVar1 = fVar27;
          if (((fVar25 < fVar31) || (fVar31 < 0.0)) || ((fVar32 < fVar27 || (fVar27 < 0.0))))
          goto LAB_00008390;
          bVar14 = true;
        }
        else {
LAB_00008364:
          *(float *)((longlong)afStack_1f0 + uVar21 + 4) =
               fVar25 * *(float *)((longlong)afStack_1f0 + uVar21 + 4) * _DAT_00683220 +
               fVar25 * _DAT_00683220;
          *pfVar1 = fVar32 * _DAT_00683220 - fVar32 * *pfVar1 * _DAT_00683220;
LAB_00008390:
          bVar14 = false;
        }
        uVar7 = uVar23 + 1;
        if (!bVar14) {
          uVar7 = uVar23;
        }
        puVar17 = (undefined1 *)(ulonglong)uVar7;
        uVar21 = uVar21 + 0x18;
        uVar24 = (ulonglong)uVar7;
      } while ((longlong)uVar21 < 0x60);
      if ((uVar7 == 0) && (param_6 != '\0')) goto LAB_00008c3a;
      fStack_268 = (float)uStack_1f8;
      if (afStack_1f0[1] <= (float)uStack_1f8) {
        fStack_268 = afStack_1f0[1];
      }
      fVar25 = (float)uStack_1f8;
      if ((float)uStack_1f8 <= afStack_1f0[1]) {
        fVar25 = afStack_1f0[1];
      }
      if ((float)uStack_1e0 <= fStack_268) {
        fStack_268 = (float)uStack_1e0;
      }
      if (fVar25 <= (float)uStack_1e0) {
        fVar25 = (float)uStack_1e0;
      }
      if (uStack_1d8._4_4_ <= fStack_268) {
        fStack_268 = uStack_1d8._4_4_;
      }
      if (fVar25 <= uStack_1d8._4_4_) {
        fVar25 = uStack_1d8._4_4_;
      }
      if ((float)uStack_1c8 <= fStack_268) {
        fStack_268 = (float)uStack_1c8;
      }
      if (fVar25 <= (float)uStack_1c8) {
        fVar25 = (float)uStack_1c8;
      }
      if (uStack_1c0._4_4_ <= fStack_268) {
        fStack_268 = uStack_1c0._4_4_;
      }
      if (fVar25 <= uStack_1c0._4_4_) {
        fVar25 = uStack_1c0._4_4_;
      }
      if ((float)uStack_1b0 <= fStack_268) {
        fStack_268 = (float)uStack_1b0;
      }
      if (fVar25 <= (float)uStack_1b0) {
        fVar25 = (float)uStack_1b0;
      }
      if (uStack_1a8._4_4_ <= fStack_268) {
        fStack_268 = uStack_1a8._4_4_;
      }
      if (fVar25 <= uStack_1a8._4_4_) {
        fVar25 = uStack_1a8._4_4_;
      }
      fVar32 = uStack_1f8._4_4_;
      if (uStack_1f8._4_4_ <= afStack_1f0[2]) {
        fVar32 = afStack_1f0[2];
      }
      fVar31 = uStack_1f8._4_4_;
      if (afStack_1f0[2] <= uStack_1f8._4_4_) {
        fVar31 = afStack_1f0[2];
      }
      if (fVar32 <= uStack_1e0._4_4_) {
        fVar32 = uStack_1e0._4_4_;
      }
      if (uStack_1e0._4_4_ <= fVar31) {
        fVar31 = uStack_1e0._4_4_;
      }
      if (fVar32 <= (float)uStack_1d0) {
        fVar32 = (float)uStack_1d0;
      }
      if ((float)uStack_1d0 <= fVar31) {
        fVar31 = (float)uStack_1d0;
      }
      if (fVar32 <= uStack_1c8._4_4_) {
        fVar32 = uStack_1c8._4_4_;
      }
      if (uStack_1c8._4_4_ <= fVar31) {
        fVar31 = uStack_1c8._4_4_;
      }
      if (fVar32 <= (float)uStack_1b8) {
        fVar32 = (float)uStack_1b8;
      }
      if ((float)uStack_1b8 <= fVar31) {
        fVar31 = (float)uStack_1b8;
      }
      if (fVar32 <= uStack_1b0._4_4_) {
        fVar32 = uStack_1b0._4_4_;
      }
      if (uStack_1b0._4_4_ <= fVar31) {
        fVar31 = uStack_1b0._4_4_;
      }
      if (fVar32 <= (float)uStack_1a0) {
        fVar32 = (float)uStack_1a0;
      }
      if ((float)uStack_1a0 <= fVar31) {
        fVar31 = (float)uStack_1a0;
      }
    }
    puVar17 = (undefined1 *)FUN_004c58b0(fStack_268);
    if (((((short)puVar17 != 2) &&
         (puVar17 = (undefined1 *)FUN_004c58b0(fVar32), (short)puVar17 != 2)) &&
        (puVar17 = (undefined1 *)FUN_004c58b0(fVar25), (short)puVar17 != 2)) &&
       (puVar17 = (undefined1 *)FUN_004c58b0(fVar31), (short)puVar17 != 2)) {
      *param_2 = (int)fStack_268;
      *param_3 = (int)fVar31;
      *param_4 = (int)fVar25;
      *param_5 = (int)fVar32;
      *param_4 = *param_4 - *param_2;
      iVar4 = *param_3;
      *param_5 = *param_5 - iVar4;
      return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
    }
  }
LAB_00008c3a:
  return (ulonglong)puVar17 & 0xffffffffffffff00;
}

