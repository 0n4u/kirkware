/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07eb0
 * RVA: 0x7EB0
 * Ghidra symbol: FUN_1e5dcc07eb0
 * Signature: undefined FUN_1e5dcc07eb0(void)
 */

ulonglong FUN_1e5dcc07eb0(longlong *param_1,int *param_2,int *param_3,int *param_4,int *param_5,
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
  longlong *plVar17;
  longlong lVar18;
  float *pfVar19;
  ulonglong uVar20;
  float *pfVar21;
  uint uVar22;
  ulonglong uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float local_268;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  undefined8 local_1f8;
  float afStack_1f0 [4];
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  float local_188 [88];
  
  if (param_1 != (longlong *)0x0) {
    if (param_7 == '\0') {
      plVar17 = (longlong *)(**(code **)(*param_1 + 0x18))();
      puVar16 = (undefined8 *)(**(code **)(*plVar17 + 0x18))(plVar17);
      uVar2 = *puVar16;
      uVar5 = *(undefined4 *)(puVar16 + 1);
      plVar17 = (longlong *)(**(code **)(*param_1 + 0x18))(param_1);
      puVar16 = (undefined8 *)(**(code **)(*plVar17 + 0x20))(plVar17);
      uVar3 = *puVar16;
      uVar29 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar6 = *(undefined4 *)(puVar16 + 1);
      lVar18 = FUN_1e5dcc06cb0(param_1,"m_CollisionGroup");
      uVar20 = 0;
      puVar16 = (undefined8 *)(lVar18 + -0x4c + (longlong)param_1);
      uVar8 = *puVar16;
      uVar9 = puVar16[1];
      puVar16 = (undefined8 *)(lVar18 + -0x3c + (longlong)param_1);
      uVar10 = *puVar16;
      uVar11 = puVar16[1];
      local_258 = uVar8;
      uVar8 = local_258;
      uStack_250 = uVar9;
      uVar9 = uStack_250;
      puVar16 = (undefined8 *)(lVar18 + -0x2c + (longlong)param_1);
      uVar12 = *puVar16;
      uVar13 = puVar16[1];
      local_198._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
      uVar15 = local_198._4_4_;
      local_248 = uVar10;
      uVar10 = local_248;
      uStack_240 = uVar11;
      uVar11 = uStack_240;
      local_238 = uVar12;
      uVar12 = local_238;
      uStack_230 = uVar13;
      uVar13 = uStack_230;
      local_238._4_4_ = (float)((ulonglong)uVar12 >> 0x20);
      local_198 = uVar3;
      uVar3 = local_198;
      local_198._0_4_ = (undefined4)uVar3;
      local_1a8 = CONCAT44((undefined4)local_198,uVar6);
      local_188[0] = 0.0;
      local_188[1] = 0.0;
      local_188[2] = 0.0;
      local_188[3] = 0.0;
      local_188[8] = 0.0;
      local_188[9] = 0.0;
      local_188[10] = 0.0;
      local_188[0xb] = 0.0;
      local_188[0x10] = 0.0;
      local_188[0x11] = 0.0;
      local_188[0x12] = 0.0;
      local_188[0x13] = 0.0;
      local_1f8 = uVar2;
      afStack_1f0[1] = (float)(int)uVar2;
      afStack_1f0[0] = (float)uVar5;
      afStack_1f0[3] = (float)uVar5;
      afStack_1f0[2] = (float)uVar29;
      uStack_1e0 = uVar3;
      local_1c8 = uVar2;
      uStack_1c0 = CONCAT44((int)uVar2,uVar6);
      local_1b8 = CONCAT44(uVar6,uVar29);
      uStack_1b0 = uVar3;
      uStack_1a0 = CONCAT44(uVar6,uVar15);
      local_1d8 = CONCAT44((undefined4)local_198,uVar5);
      uStack_1d0 = CONCAT44(uVar5,uVar15);
      local_188[4] = 0.0;
      local_188[5] = 0.0;
      local_188[6] = 0.0;
      local_188[7] = 0.0;
      local_188[0xc] = 0.0;
      local_188[0xd] = 0.0;
      local_188[0xe] = 0.0;
      local_188[0xf] = 0.0;
      local_188[0x14] = 0.0;
      local_188[0x15] = 0.0;
      local_188[0x16] = 0.0;
      local_188[0x17] = 0.0;
      fVar27 = (float)DAT_1e5dd3d4a5c;
      fVar30 = (float)DAT_1e5dd3d4a60;
      uVar23 = uVar20;
      do {
        fVar31 = *(float *)((longlong)&local_1f8 + uVar20);
        fVar25 = *(float *)((longlong)&local_1f8 + uVar20 + 4);
        fVar28 = *(float *)((longlong)afStack_1f0 + uVar20);
        local_258._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
        local_258._0_4_ = (float)uVar8;
        pfVar19 = (float *)((longlong)local_188 + uVar20);
        uStack_250._0_4_ = (float)uVar9;
        local_248._4_4_ = (float)((ulonglong)uVar10 >> 0x20);
        pfVar1 = (float *)((longlong)local_188 + uVar20 + 4);
        local_248._0_4_ = (float)uVar10;
        uStack_240._0_4_ = (float)uVar11;
        local_238._0_4_ = (float)uVar12;
        uStack_250._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
        fVar26 = local_258._4_4_ * fVar25 + (float)local_258 * fVar31 + (float)uStack_250 * fVar28 +
                 uStack_250._4_4_;
        uStack_230._0_4_ = (float)uVar13;
        uStack_240._4_4_ = (float)((ulonglong)uVar11 >> 0x20);
        fVar24 = local_248._4_4_ * fVar25 + (float)local_248 * fVar31 + (float)uStack_240 * fVar28 +
                 uStack_240._4_4_;
        uStack_230._4_4_ = (float)((ulonglong)uVar13 >> 0x20);
        fVar25 = local_238._4_4_ * fVar25 + (float)local_238 * fVar31 + (float)uStack_230 * fVar28 +
                 uStack_230._4_4_;
        fVar31 = fVar24 * DAT_1e5dd3d4a0c + fVar26 * DAT_1e5dd3d4a08 + fVar25 * DAT_1e5dd3d4a10 +
                 DAT_1e5dd3d4a14;
        if (0.001 <= ABS(fVar31)) {
          pfVar21 = (float *)((longlong)local_188 + uVar20 + 4);
          *(float *)((longlong)local_188 + uVar20 + 8) = fVar31;
          fVar28 = fVar24 * DAT_1e5dd3d49dc + fVar26 * DAT_1e5dd3d49d8 + fVar25 * DAT_1e5dd3d49e0 +
                   DAT_1e5dd3d49e4;
          fVar25 = fVar24 * DAT_1e5dd3d49ec + fVar26 * DAT_1e5dd3d49e8 + fVar25 * DAT_1e5dd3d49f0 +
                   DAT_1e5dd3d49f4;
          if (fVar31 < 0.0) {
            fVar28 = fVar28 / -fVar31;
            *pfVar19 = fVar28;
            *pfVar1 = fVar25 / -fVar31;
            goto LAB_1e5dcc08877;
          }
          *pfVar1 = fVar25 / fVar31;
          fVar31 = fVar27 * (fVar28 / fVar31) * 0.5 + fVar27 * 0.5;
          fVar25 = fVar30 * 0.5 - fVar30 * *pfVar21 * 0.5;
          *pfVar21 = fVar25;
          *pfVar19 = fVar31;
          if ((((fVar27 < fVar31) || (fVar31 < 0.0)) || (fVar30 < fVar25)) || (fVar25 < 0.0))
          goto LAB_1e5dcc088af;
          bVar14 = true;
        }
        else {
          fVar28 = *pfVar19;
          pfVar21 = pfVar1;
LAB_1e5dcc08877:
          fVar31 = *pfVar21;
          *pfVar19 = fVar27 * fVar28 * 0.5 + fVar27 * 0.5;
          *pfVar21 = fVar30 * 0.5 - fVar30 * fVar31 * 0.5;
LAB_1e5dcc088af:
          bVar14 = false;
        }
        fVar31 = *(float *)((longlong)afStack_1f0 + uVar20 + 4);
        fVar25 = *(float *)((longlong)afStack_1f0 + uVar20 + 8);
        pfVar1 = (float *)((longlong)local_188 + uVar20 + 0x10);
        fVar28 = *(float *)((longlong)afStack_1f0 + uVar20 + 0xc);
        uVar22 = (uint)uVar23 + 1;
        if (!bVar14) {
          uVar22 = (uint)uVar23;
        }
        uStack_250._4_4_ =
             local_258._4_4_ * fVar25 + (float)local_258 * fVar31 + fVar28 * (float)uStack_250 +
             uStack_250._4_4_;
        uStack_240._4_4_ =
             local_248._4_4_ * fVar25 + (float)local_248 * fVar31 + fVar28 * (float)uStack_240 +
             uStack_240._4_4_;
        uStack_230._4_4_ =
             local_238._4_4_ * fVar25 + (float)local_238 * fVar31 + fVar28 * (float)uStack_230 +
             uStack_230._4_4_;
        fVar31 = uStack_240._4_4_ * DAT_1e5dd3d4a0c + uStack_250._4_4_ * DAT_1e5dd3d4a08 +
                 uStack_230._4_4_ * DAT_1e5dd3d4a10 + DAT_1e5dd3d4a14;
        if (0.001 <= ABS(fVar31)) {
          *(float *)((longlong)local_188 + uVar20 + 0x14) = fVar31;
          fVar28 = uStack_240._4_4_ * DAT_1e5dd3d49ec + uStack_250._4_4_ * DAT_1e5dd3d49e8 +
                   uStack_230._4_4_ * DAT_1e5dd3d49f0 + DAT_1e5dd3d49f4;
          fVar25 = uStack_240._4_4_ * DAT_1e5dd3d49dc + uStack_250._4_4_ * DAT_1e5dd3d49d8 +
                   uStack_230._4_4_ * DAT_1e5dd3d49e0 + DAT_1e5dd3d49e4;
          if (fVar31 < 0.0) {
            *(float *)((longlong)local_188 + uVar20 + 0xc) = fVar25 / -fVar31;
            *pfVar1 = fVar28 / -fVar31;
            goto LAB_1e5dcc08ab4;
          }
          *(float *)((longlong)local_188 + uVar20 + 0xc) = fVar25 / fVar31;
          *pfVar1 = fVar28 / fVar31;
          fVar31 = fVar27 * *(float *)((longlong)local_188 + uVar20 + 0xc) * 0.5 + fVar27 * 0.5;
          *(float *)((longlong)local_188 + uVar20 + 0xc) = fVar31;
          fVar25 = fVar30 * 0.5 - fVar30 * *pfVar1 * 0.5;
          *pfVar1 = fVar25;
          if (((fVar27 < fVar31) || (fVar31 < 0.0)) || ((fVar30 < fVar25 || (fVar25 < 0.0))))
          goto LAB_1e5dcc08ae1;
          bVar14 = true;
        }
        else {
LAB_1e5dcc08ab4:
          *(float *)((longlong)local_188 + uVar20 + 0xc) =
               fVar27 * *(float *)((longlong)local_188 + uVar20 + 0xc) * 0.5 + fVar27 * 0.5;
          *pfVar1 = fVar30 * 0.5 - fVar30 * *pfVar1 * 0.5;
LAB_1e5dcc08ae1:
          bVar14 = false;
        }
        uVar7 = uVar22 + 1;
        if (!bVar14) {
          uVar7 = uVar22;
        }
        uVar20 = uVar20 + 0x18;
        uVar23 = (ulonglong)uVar7;
      } while ((longlong)uVar20 < 0x60);
      if ((uVar7 == 0) && (register0x00000020 = (BADSPACEBASE *)0x0, param_6 != '\0'))
      goto LAB_1e5dcc08c3a;
      local_268 = local_188[0];
      if (local_188[3] <= local_188[0]) {
        local_268 = local_188[3];
      }
      fVar27 = local_188[0];
      if (local_188[0] <= local_188[3]) {
        fVar27 = local_188[3];
      }
      if (local_188[6] <= local_268) {
        local_268 = local_188[6];
      }
      if (fVar27 <= local_188[6]) {
        fVar27 = local_188[6];
      }
      if (local_188[9] <= local_268) {
        local_268 = local_188[9];
      }
      if (fVar27 <= local_188[9]) {
        fVar27 = local_188[9];
      }
      if (local_188[0xc] <= local_268) {
        local_268 = local_188[0xc];
      }
      if (fVar27 <= local_188[0xc]) {
        fVar27 = local_188[0xc];
      }
      if (local_188[0xf] <= local_268) {
        local_268 = local_188[0xf];
      }
      if (fVar27 <= local_188[0xf]) {
        fVar27 = local_188[0xf];
      }
      if (local_188[0x12] <= local_268) {
        local_268 = local_188[0x12];
      }
      if (fVar27 <= local_188[0x12]) {
        fVar27 = local_188[0x12];
      }
      if (local_188[0x15] <= local_268) {
        local_268 = local_188[0x15];
      }
      if (fVar27 <= local_188[0x15]) {
        fVar27 = local_188[0x15];
      }
      fVar30 = local_188[1];
      if (local_188[1] <= local_188[4]) {
        fVar30 = local_188[4];
      }
      fVar31 = local_188[1];
      if (local_188[4] <= local_188[1]) {
        fVar31 = local_188[4];
      }
      if (fVar30 <= local_188[7]) {
        fVar30 = local_188[7];
      }
      if (local_188[7] <= fVar31) {
        fVar31 = local_188[7];
      }
      if (fVar30 <= local_188[10]) {
        fVar30 = local_188[10];
      }
      if (local_188[10] <= fVar31) {
        fVar31 = local_188[10];
      }
      if (fVar30 <= local_188[0xd]) {
        fVar30 = local_188[0xd];
      }
      if (local_188[0xd] <= fVar31) {
        fVar31 = local_188[0xd];
      }
      if (fVar30 <= local_188[0x10]) {
        fVar30 = local_188[0x10];
      }
      if (local_188[0x10] <= fVar31) {
        fVar31 = local_188[0x10];
      }
      if (fVar30 <= local_188[0x13]) {
        fVar30 = local_188[0x13];
      }
      if (local_188[0x13] <= fVar31) {
        fVar31 = local_188[0x13];
      }
      if (fVar30 <= local_188[0x16]) {
        fVar30 = local_188[0x16];
      }
      local_258 = uVar8;
      uStack_250 = uVar9;
      local_248 = uVar10;
      uStack_240 = uVar11;
      local_238 = uVar12;
      uStack_230 = uVar13;
      local_198 = uVar3;
      if (local_188[0x16] <= fVar31) {
        fVar31 = local_188[0x16];
      }
    }
    else {
      if (param_8 == '\0') {
        fVar30 = -16.0;
        fVar27 = 16.0;
        fVar31 = 72.0;
      }
      else {
        fVar27 = 12.0;
        fVar30 = -12.0;
        fVar31 = 12.0;
      }
      puVar16 = (undefined8 *)(**(code **)(*param_1 + 0x48))();
      uVar20 = 0;
      uVar2 = *puVar16;
      local_210 = fVar27 + (float)uVar2;
      local_220 = fVar31 + *(float *)(puVar16 + 1);
      local_198 = uVar2;
      uVar2 = local_198;
      local_198._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
      local_224 = fVar30 + local_198._4_4_;
      local_218 = fVar27 + local_198._4_4_;
      local_228 = fVar30 + (float)uVar2;
      local_1f8 = 0;
      afStack_1f0[0] = 0.0;
      afStack_1f0[1] = 0.0;
      fVar27 = *(float *)(puVar16 + 1) + 0.0;
      uStack_240 = CONCAT44(local_218,local_210);
      local_20c = local_218;
      local_200 = local_224;
      local_248 = CONCAT44(fVar27,local_218);
      local_238 = CONCAT44(local_210,fVar27);
      uStack_230 = CONCAT44(fVar27,local_224);
      local_214 = local_220;
      local_208 = local_220;
      local_204 = local_210;
      local_1fc = local_220;
      afStack_1f0[2] = 0.0;
      afStack_1f0[3] = 0.0;
      uStack_1e0 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      local_1a8 = 0;
      uStack_1a0 = 0;
      local_258 = CONCAT44(local_224,local_228);
      uStack_250 = CONCAT44(local_228,fVar27);
      local_21c = local_228;
      local_1d8 = 0;
      uStack_1d0 = 0;
      local_1b8 = 0;
      uStack_1b0 = 0;
      fVar27 = (float)DAT_1e5dd3d4a5c;
      fVar30 = (float)DAT_1e5dd3d4a60;
      uVar23 = uVar20;
      local_198 = uVar2;
      do {
        fVar31 = *(float *)((longlong)&local_258 + uVar20);
        fVar25 = *(float *)((longlong)&local_258 + uVar20 + 4);
        fVar28 = *(float *)((longlong)&uStack_250 + uVar20);
        pfVar19 = (float *)((longlong)&local_1f8 + uVar20);
        pfVar1 = (float *)((longlong)&local_1f8 + uVar20 + 4);
        fVar24 = fVar31 * DAT_1e5dd3d4a08 + fVar25 * DAT_1e5dd3d4a0c + fVar28 * DAT_1e5dd3d4a10 +
                 DAT_1e5dd3d4a14;
        if (0.001 <= ABS(fVar24)) {
          pfVar21 = (float *)((longlong)&local_1f8 + uVar20 + 4);
          *(float *)((longlong)afStack_1f0 + uVar20) = fVar24;
          fVar26 = fVar25 * DAT_1e5dd3d49dc + fVar31 * DAT_1e5dd3d49d8 + fVar28 * DAT_1e5dd3d49e0 +
                   DAT_1e5dd3d49e4;
          fVar31 = fVar25 * DAT_1e5dd3d49ec + fVar31 * DAT_1e5dd3d49e8 + fVar28 * DAT_1e5dd3d49f0 +
                   DAT_1e5dd3d49f4;
          if (fVar24 < 0.0) {
            fVar26 = fVar26 / -fVar24;
            *pfVar19 = fVar26;
            *pfVar1 = fVar31 / -fVar24;
            goto LAB_1e5dcc081af;
          }
          *pfVar1 = fVar31 / fVar24;
          fVar31 = fVar27 * (fVar26 / fVar24) * 0.5 + fVar27 * 0.5;
          fVar25 = fVar30 * 0.5 - fVar30 * *pfVar21 * 0.5;
          *pfVar21 = fVar25;
          *pfVar19 = fVar31;
          if ((((fVar27 < fVar31) || (fVar31 < 0.0)) || (fVar30 < fVar25)) || (fVar25 < 0.0))
          goto LAB_1e5dcc081e4;
          bVar14 = true;
        }
        else {
          fVar26 = *pfVar19;
          pfVar21 = pfVar1;
LAB_1e5dcc081af:
          fVar31 = *pfVar21;
          *pfVar19 = fVar27 * fVar26 * 0.5 + fVar27 * 0.5;
          *pfVar21 = fVar30 * 0.5 - fVar30 * fVar31 * 0.5;
LAB_1e5dcc081e4:
          bVar14 = false;
        }
        fVar31 = *(float *)((longlong)&uStack_250 + uVar20 + 4);
        fVar25 = *(float *)((longlong)&local_248 + uVar20);
        pfVar1 = (float *)((longlong)afStack_1f0 + uVar20 + 8);
        fVar28 = *(float *)((longlong)&local_248 + uVar20 + 4);
        uVar22 = (uint)uVar23 + 1;
        if (!bVar14) {
          uVar22 = (uint)uVar23;
        }
        fVar24 = fVar25 * DAT_1e5dd3d4a0c + fVar31 * DAT_1e5dd3d4a08 + fVar28 * DAT_1e5dd3d4a10 +
                 DAT_1e5dd3d4a14;
        if (0.001 <= ABS(fVar24)) {
          *(float *)((longlong)afStack_1f0 + uVar20 + 0xc) = fVar24;
          fVar26 = fVar25 * DAT_1e5dd3d49ec + fVar31 * DAT_1e5dd3d49e8 + fVar28 * DAT_1e5dd3d49f0 +
                   DAT_1e5dd3d49f4;
          fVar31 = fVar25 * DAT_1e5dd3d49dc + fVar31 * DAT_1e5dd3d49d8 + fVar28 * DAT_1e5dd3d49e0 +
                   DAT_1e5dd3d49e4;
          if (fVar24 < 0.0) {
            *(float *)((longlong)afStack_1f0 + uVar20 + 4) = fVar31 / -fVar24;
            *pfVar1 = fVar26 / -fVar24;
            goto LAB_1e5dcc08364;
          }
          *(float *)((longlong)afStack_1f0 + uVar20 + 4) = fVar31 / fVar24;
          *pfVar1 = fVar26 / fVar24;
          fVar31 = fVar27 * *(float *)((longlong)afStack_1f0 + uVar20 + 4) * 0.5 + fVar27 * 0.5;
          *(float *)((longlong)afStack_1f0 + uVar20 + 4) = fVar31;
          fVar25 = fVar30 * 0.5 - fVar30 * *pfVar1 * 0.5;
          *pfVar1 = fVar25;
          if (((fVar27 < fVar31) || (fVar31 < 0.0)) || ((fVar30 < fVar25 || (fVar25 < 0.0))))
          goto LAB_1e5dcc08390;
          bVar14 = true;
        }
        else {
LAB_1e5dcc08364:
          *(float *)((longlong)afStack_1f0 + uVar20 + 4) =
               fVar27 * *(float *)((longlong)afStack_1f0 + uVar20 + 4) * 0.5 + fVar27 * 0.5;
          *pfVar1 = fVar30 * 0.5 - fVar30 * *pfVar1 * 0.5;
LAB_1e5dcc08390:
          bVar14 = false;
        }
        uVar7 = uVar22 + 1;
        if (!bVar14) {
          uVar7 = uVar22;
        }
        uVar20 = uVar20 + 0x18;
        uVar23 = (ulonglong)uVar7;
      } while ((longlong)uVar20 < 0x60);
      if ((uVar7 == 0) && (register0x00000020 = (BADSPACEBASE *)0x0, param_6 != '\0'))
      goto LAB_1e5dcc08c3a;
      local_268 = (float)local_1f8;
      if (afStack_1f0[1] <= (float)local_1f8) {
        local_268 = afStack_1f0[1];
      }
      fVar27 = (float)local_1f8;
      if ((float)local_1f8 <= afStack_1f0[1]) {
        fVar27 = afStack_1f0[1];
      }
      if ((float)uStack_1e0 <= local_268) {
        local_268 = (float)uStack_1e0;
      }
      if (fVar27 <= (float)uStack_1e0) {
        fVar27 = (float)uStack_1e0;
      }
      if (local_1d8._4_4_ <= local_268) {
        local_268 = local_1d8._4_4_;
      }
      if (fVar27 <= local_1d8._4_4_) {
        fVar27 = local_1d8._4_4_;
      }
      if ((float)local_1c8 <= local_268) {
        local_268 = (float)local_1c8;
      }
      if (fVar27 <= (float)local_1c8) {
        fVar27 = (float)local_1c8;
      }
      if (uStack_1c0._4_4_ <= local_268) {
        local_268 = uStack_1c0._4_4_;
      }
      if (fVar27 <= uStack_1c0._4_4_) {
        fVar27 = uStack_1c0._4_4_;
      }
      if ((float)uStack_1b0 <= local_268) {
        local_268 = (float)uStack_1b0;
      }
      if (fVar27 <= (float)uStack_1b0) {
        fVar27 = (float)uStack_1b0;
      }
      if (local_1a8._4_4_ <= local_268) {
        local_268 = local_1a8._4_4_;
      }
      if (fVar27 <= local_1a8._4_4_) {
        fVar27 = local_1a8._4_4_;
      }
      fVar30 = local_1f8._4_4_;
      if (local_1f8._4_4_ <= afStack_1f0[2]) {
        fVar30 = afStack_1f0[2];
      }
      fVar31 = local_1f8._4_4_;
      if (afStack_1f0[2] <= local_1f8._4_4_) {
        fVar31 = afStack_1f0[2];
      }
      if (fVar30 <= uStack_1e0._4_4_) {
        fVar30 = uStack_1e0._4_4_;
      }
      if (uStack_1e0._4_4_ <= fVar31) {
        fVar31 = uStack_1e0._4_4_;
      }
      if (fVar30 <= (float)uStack_1d0) {
        fVar30 = (float)uStack_1d0;
      }
      if ((float)uStack_1d0 <= fVar31) {
        fVar31 = (float)uStack_1d0;
      }
      if (fVar30 <= local_1c8._4_4_) {
        fVar30 = local_1c8._4_4_;
      }
      if (local_1c8._4_4_ <= fVar31) {
        fVar31 = local_1c8._4_4_;
      }
      if (fVar30 <= (float)local_1b8) {
        fVar30 = (float)local_1b8;
      }
      if ((float)local_1b8 <= fVar31) {
        fVar31 = (float)local_1b8;
      }
      if (fVar30 <= uStack_1b0._4_4_) {
        fVar30 = uStack_1b0._4_4_;
      }
      if (uStack_1b0._4_4_ <= fVar31) {
        fVar31 = uStack_1b0._4_4_;
      }
      if (fVar30 <= (float)uStack_1a0) {
        fVar30 = (float)uStack_1a0;
      }
      if ((float)uStack_1a0 <= fVar31) {
        fVar31 = (float)uStack_1a0;
      }
    }
    register0x00000020 = (BADSPACEBASE *)thunk_FUN_1e5dd0e23b0(local_268);
    if (((((short)register0x00000020 != 2) &&
         (register0x00000020 = (BADSPACEBASE *)thunk_FUN_1e5dd0e23b0(fVar30),
         (short)register0x00000020 != 2)) &&
        (register0x00000020 = (BADSPACEBASE *)thunk_FUN_1e5dd0e23b0(fVar27),
        (short)register0x00000020 != 2)) &&
       (register0x00000020 = (BADSPACEBASE *)thunk_FUN_1e5dd0e23b0(fVar31),
       (short)register0x00000020 != 2)) {
      *param_2 = (int)local_268;
      *param_3 = (int)fVar31;
      *param_4 = (int)fVar27;
      *param_5 = (int)fVar30;
      *param_4 = *param_4 - *param_2;
      iVar4 = *param_3;
      *param_5 = *param_5 - iVar4;
      return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
    }
  }
LAB_1e5dcc08c3a:
  return (ulonglong)register0x00000020 & 0xffffffffffffff00;
}

