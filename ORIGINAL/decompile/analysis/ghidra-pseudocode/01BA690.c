/* Ghidra decompilation of payload RVA 0x1BA690.
   Recorded boundary 6050 bytes; Ghidra body 6050 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_001ba690(longlong param_1,byte *param_2,undefined8 param_3,float *param_4)

{
  char cVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  char cVar11;
  char cVar12;
  undefined1 uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  longlong *plVar17;
  longlong lVar18;
  char *pcVar19;
  byte *pbVar20;
  undefined8 *puVar21;
  float *pfVar22;
  float *pfVar23;
  longlong lVar24;
  longlong lVar25;
  byte *pbVar26;
  ulonglong uVar27;
  bool bVar28;
  longlong lVar29;
  longlong lVar30;
  ulonglong uVar31;
  float fVar32;
  float extraout_XMM0_Da;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 *in_stack_fffffffffffffbc8;
  float afStack_428 [2];
  undefined1 auStack_420 [8];
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  undefined4 uStack_3f8;
  ulonglong auStack_3f0 [2];
  int iStack_3e0;
  undefined8 *puStack_3d8;
  ulonglong uStack_3d0;
  undefined1 auStack_3c8 [16];
  ulonglong uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  ulonglong uStack_3a0;
  undefined8 uStack_398;
  undefined4 uStack_390;
  undefined1 auStack_388 [4];
  undefined8 uStack_384;
  float fStack_37c;
  undefined8 uStack_378;
  byte *pbStack_368;
  undefined4 uStack_360;
  undefined8 uStack_358;
  undefined4 uStack_350;
  ulonglong auStack_348 [3];
  ulonglong uStack_330;
  undefined8 uStack_328;
  undefined4 uStack_320;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [32];
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [24];
  undefined1 auStack_238 [512];
  
  bVar28 = false;
  afStack_428[0] = 0.0;
  if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_001ba786:
    bVar4 = false;
  }
  else {
    puStack_3d8 = (undefined8 *)0x0;
    uStack_3d0 = 0;
    auStack_3c8 = ZEXT816(0);
    puStack_3d8 = (undefined8 *)FUN_000108e0(0x20);
    uVar7 = uRam000000000066dc28;
    auStack_3c8._8_8_ = uRam0000000000683998;
    auStack_3c8._0_8_ = _DAT_00683990;
    *puStack_3d8 = _DAT_0066dc20;
    puStack_3d8[1] = uVar7;
    *(undefined1 *)(puStack_3d8 + 2) = 0;
    bVar28 = true;
    afStack_428[0] = 1.4013e-45;
    plVar17 = (longlong *)FUN_00010600(0xb6e200,auStack_388,&puStack_3d8);
    if (*(char *)(*plVar17 + 0x30) == '\0') goto LAB_001ba786;
    bVar4 = true;
  }
  if ((bVar28) && (0xf < (ulonglong)auStack_3c8._8_8_)) {
    if ((0xfff < auStack_3c8._8_8_ + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_3d8 + (-8 - puStack_3d8[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      uVar13 = (*pcVar3)();
      return uVar13;
    }
    FUN_0049c290();
  }
  fVar32 = _DAT_0068370c;
  if (!bVar4) {
    pbStack_368 = (byte *)0x0;
    uStack_384 = 0;
    fStack_37c = 0.0;
    auStack_348[2] = _DAT_00683910;
    uStack_330 = uRam0000000000683918;
    auStack_348[0] = 0x7470745f65676172;
    auStack_348[1] = 0;
    plVar17 = (longlong *)FUN_00010150(0xb6ca70,auStack_2e0,auStack_348);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*plVar17 + 0x30);
    if (0xf < uStack_330) {
      if ((0xfff < uStack_330 + 1) &&
         (0x1f < (auStack_348[0] - *(longlong *)(auStack_348[0] - 8)) - 8)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        uVar13 = (*pcVar3)();
        return uVar13;
      }
      FUN_0049c290();
    }
    uVar10 = uRam0000000000683928;
    uVar7 = _DAT_00683920;
    fVar9 = _DAT_00683768;
    fVar8 = _DAT_006835c4;
    auStack_348[2] = _DAT_00683890;
    uStack_330 = uRam0000000000683898;
    auStack_348[0] = auStack_348[0] & 0xffffffffffffff00;
    iStack_3e0 = *(int *)(param_1 + 0x20);
    if ((iStack_3e0 < 0) || (*(int *)(_DAT_007ea8b8 + 0x1c) < iStack_3e0)) {
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      return 0;
    }
    afStack_428[0] = fStack_37c;
    fVar33 = (float)uStack_384;
    fVar34 = (float)((ulonglong)uStack_384 >> 0x20);
    uStack_378 = uStack_384;
    uVar37 = _DAT_00683890;
    uVar38 = uRam0000000000683898;
    do {
      lVar29 = _DAT_007ea8b8;
      iVar14 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x20);
      if ((iVar14 <= iStack_3e0) || (*(int *)(_DAT_007ea8b8 + 0x1c) < iStack_3e0)) {
        if (pbStack_368 != (byte *)0x0) {
          *(byte **)(param_1 + 0x10) = pbStack_368;
          *(ulonglong *)param_4 = CONCAT44(fVar34,fVar33);
          param_4[2] = afStack_428[0];
          return 1;
        }
        *(int *)(param_1 + 0x20) = iVar14;
        if (*(int *)(lVar29 + 0x1c) < iVar14) {
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        return 0;
      }
      pbVar20 = (byte *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iStack_3e0);
      if ((pbVar20 != (byte *)0x0) && (pbVar20 != param_2)) {
        plVar17 = (longlong *)(**(code **)(*(longlong *)pbVar20 + 0x20))(pbVar20);
        cVar11 = (**(code **)(*plVar17 + 0x40))(plVar17);
        if (((cVar11 == '\0') &&
            (cVar11 = (**(code **)(*(longlong *)pbVar20 + 0x418))(pbVar20), cVar11 != '\0')) &&
           (cVar11 = (**(code **)(*_DAT_007ea8a8 + 0x40))(_DAT_007ea8a8,iStack_3e0,auStack_238),
           cVar11 != '\0')) {
          _auStack_420 = ZEXT816(0);
          auStack_410 = ZEXT816(0);
          puVar21 = (undefined8 *)FUN_000108e0(0x20);
          uVar27 = uRam00000000006839a8;
          uVar6 = _DAT_006839a0;
          uVar2 = uRam000000000066ddf0;
          auStack_420 = (undefined1  [8])puVar21;
          auStack_410._8_8_ = uRam00000000006839a8;
          auStack_410._0_8_ = _DAT_006839a0;
          *puVar21 = _DAT_0066dde8;
          puVar21[1] = uVar2;
          *(undefined1 *)(puVar21 + 2) = DAT_0066ddf8;
          *(undefined1 *)((longlong)puVar21 + 0x11) = 0;
          plVar17 = (longlong *)FUN_00010150(0xb6ca70,auStack_2d0,auStack_420);
          iVar14 = *(int *)(*plVar17 + 0x30);
          if (0xf < (ulonglong)auStack_410._8_8_) {
            if ((0xfff < auStack_410._8_8_ + 1) &&
               (0x1f < ((longlong)auStack_420 - *(longlong *)((longlong)auStack_420 + -8)) - 8U)) {
              FUN_004c2024(0,0,0,0,0);
              pcVar3 = (code *)swi(3);
              uVar13 = (*pcVar3)();
              return uVar13;
            }
            FUN_0049c290();
          }
          if (iVar14 != 0) {
            pfVar22 = (float *)(**(code **)(*(longlong *)param_2 + 0x48))(param_2);
            pfVar23 = (float *)(**(code **)(*(longlong *)pbVar20 + 0x48))(pbVar20);
            fVar36 = (*pfVar22 - *pfVar23) * (*pfVar22 - *pfVar23) +
                     (pfVar22[1] - pfVar23[1]) * (pfVar22[1] - pfVar23[1]) +
                     (pfVar22[2] - pfVar23[2]) * (pfVar22[2] - pfVar23[2]);
            if (fVar36 < 0.0) {
              fVar36 = (float)FUN_005695e0();
            }
            else {
              fVar36 = SQRT(fVar36);
            }
            puStack_3d8 = (undefined8 *)0x0;
            uStack_3d0 = 0;
            auStack_3c8 = ZEXT816(0);
            puStack_3d8 = (undefined8 *)FUN_000108e0(0x20);
            uVar2 = uRam000000000066ddf0;
            auStack_3c8._0_8_ = uVar6;
            auStack_3c8._8_8_ = uVar27;
            *puStack_3d8 = _DAT_0066dde8;
            puStack_3d8[1] = uVar2;
            *(undefined1 *)(puStack_3d8 + 2) = DAT_0066ddf8;
            *(undefined1 *)((longlong)puStack_3d8 + 0x11) = 0;
            plVar17 = (longlong *)FUN_00010150(0xb6ca70,auStack_2c0,&puStack_3d8);
            iVar14 = *(int *)(*plVar17 + 0x30);
            if (0xf < (ulonglong)auStack_3c8._8_8_) {
              if ((0xfff < auStack_3c8._8_8_ + 1) &&
                 (0x1f < (ulonglong)((longlong)puStack_3d8 + (-8 - puStack_3d8[-1])))) {
                FUN_004c2024(0,0,0,0,0);
                pcVar3 = (code *)swi(3);
                uVar13 = (*pcVar3)();
                return uVar13;
              }
              FUN_0049c290();
            }
            auStack_3c8._8_8_ = uVar38;
            auStack_3c8._0_8_ = uVar37;
            puStack_3d8 = (undefined8 *)((ulonglong)puStack_3d8 & 0xffffffffffffff00);
            if (iVar14 <= (int)fVar36) goto LAB_001bb659;
          }
          auStack_410._0_8_ = _DAT_00683940;
          auStack_410._8_8_ = uRam0000000000683948;
          uStack_418._0_2_ = _DAT_0066de20;
          auStack_420 = (undefined1  [8])_DAT_0066de18;
          uStack_418._2_1_ = DAT_0066de22;
          stack0xfffffffffffffbeb = 0;
          plVar17 = (longlong *)FUN_0000f9e0(_DAT_0066de18,auStack_2b0,auStack_420);
          lVar29 = *plVar17;
          lVar18 = lVar29 + 0x30;
          if (0xf < (ulonglong)auStack_410._8_8_) {
            if ((0xfff < auStack_410._8_8_ + 1) &&
               (0x1f < ((longlong)auStack_420 - *(longlong *)((longlong)auStack_420 + -8)) - 8U)) {
              FUN_004c2024(0,0,0,0,0);
              pcVar3 = (code *)swi(3);
              uVar13 = (*pcVar3)();
              return uVar13;
            }
            FUN_0049c290();
          }
          auStack_410._8_8_ = uVar38;
          auStack_410._0_8_ = uVar37;
          auVar5[0xf] = 0;
          auVar5._0_15_ = stack0xfffffffffffffbe1;
          _auStack_420 = auVar5 << 8;
          plVar17 = (longlong *)(**(code **)(*(longlong *)pbVar20 + 0x20))(pbVar20);
          if (plVar17 == (longlong *)0x0) {
            iVar14 = -1;
          }
          else {
            iVar14 = (**(code **)(*plVar17 + 0x48))(plVar17);
          }
          cVar11 = *(char *)((longlong)iVar14 * 0x100 + 0x8593d8);
          plVar17 = (longlong *)(**(code **)(*(longlong *)pbVar20 + 0x20))(pbVar20);
          if (plVar17 == (longlong *)0x0) {
            iVar14 = -1;
          }
          else {
            iVar14 = (**(code **)(*plVar17 + 0x48))(plVar17);
          }
          cVar12 = *(char *)((longlong)iVar14 * 0x100 + 0x8593d9);
          plVar17 = (longlong *)(**(code **)(*(longlong *)pbVar20 + 0x20))(pbVar20);
          if (plVar17 == (longlong *)0x0) {
            iVar14 = -1;
          }
          else {
            iVar14 = (**(code **)(*plVar17 + 0x48))(plVar17);
          }
          cVar1 = *(char *)((longlong)iVar14 * 0x100 + 0x8593da);
          uVar27 = *(ulonglong *)(lVar29 + 0x60) & 0x4d25767f9dce13f5;
          lVar24 = *(longlong *)(*(longlong *)(lVar29 + 0x48) + 8 + uVar27 * 0x10);
          if (lVar24 == *(longlong *)(lVar29 + 0x38)) {
LAB_001bb24e:
            lVar24 = 0;
          }
          else {
            for (; *(int *)(lVar24 + 0x10) != 0; lVar24 = *(longlong *)(lVar24 + 8)) {
              if (lVar24 == *(longlong *)(*(longlong *)(lVar29 + 0x48) + uVar27 * 0x10))
              goto LAB_001bb24e;
            }
          }
          if (lVar24 != 0) {
            auStack_3f0[0] = auStack_3f0[0] & 0xffffffff00000000;
            pcVar19 = (char *)FUN_0000ef20(lVar18,auStack_3f0);
            if ((*pcVar19 != '\0') && (cVar11 != '\0')) goto LAB_001bb659;
          }
          uVar27 = *(ulonglong *)(lVar29 + 0x60) & 0xad2aca7747985764;
          lVar24 = *(longlong *)(*(longlong *)(lVar29 + 0x48) + 8 + uVar27 * 0x10);
          if (lVar24 == *(longlong *)(lVar29 + 0x38)) {
LAB_001bb2b6:
            lVar24 = 0;
          }
          else {
            for (; *(int *)(lVar24 + 0x10) != 1; lVar24 = *(longlong *)(lVar24 + 8)) {
              if (lVar24 == *(longlong *)(*(longlong *)(lVar29 + 0x48) + uVar27 * 0x10))
              goto LAB_001bb2b6;
            }
          }
          if (lVar24 != 0) {
            auStack_3f0[0] = CONCAT44(auStack_3f0[0]._4_4_,1);
            pcVar19 = (char *)FUN_0000ef20(lVar18,auStack_3f0);
            if ((*pcVar19 != '\0') && (cVar12 != '\0')) goto LAB_001bb659;
          }
          uVar27 = *(ulonglong *)(lVar29 + 0x60) & 0x8d1ace904a398d17;
          lVar24 = *(longlong *)(*(longlong *)(lVar29 + 0x48) + 8 + uVar27 * 0x10);
          if (lVar24 == *(longlong *)(lVar29 + 0x38)) {
LAB_001bb31a:
            lVar24 = 0;
          }
          else {
            for (; *(int *)(lVar24 + 0x10) != 2; lVar24 = *(longlong *)(lVar24 + 8)) {
              if (lVar24 == *(longlong *)(*(longlong *)(lVar29 + 0x48) + uVar27 * 0x10))
              goto LAB_001bb31a;
            }
          }
          lVar30 = 0;
          if (lVar24 != 0) {
            auStack_3f0[0] = CONCAT44(auStack_3f0[0]._4_4_,2);
            pcVar19 = (char *)FUN_0000ef20(lVar18,auStack_3f0);
            if (((*pcVar19 != '\0') && (lVar24 = FUN_00006cb0(pbVar20,0x643820), lVar24 != 0)) &&
               ((*(uint *)(pbVar20 + lVar24) & 0x8000) != 0)) goto LAB_001bb659;
          }
          uVar27 = *(ulonglong *)(lVar29 + 0x60) & 0xed202287f403d086;
          lVar24 = *(longlong *)(*(longlong *)(lVar29 + 0x48) + 8 + uVar27 * 0x10);
          lVar25 = lVar30;
          if (lVar24 != *(longlong *)(lVar29 + 0x38)) {
            for (; (lVar25 = lVar24, *(int *)(lVar24 + 0x10) != 3 &&
                   (lVar25 = lVar30,
                   lVar24 != *(longlong *)(*(longlong *)(lVar29 + 0x48) + uVar27 * 0x10)));
                lVar24 = *(longlong *)(lVar24 + 8)) {
            }
          }
          if (lVar25 != 0) {
            auStack_3f0[0] = CONCAT44(auStack_3f0[0]._4_4_,3);
            pcVar19 = (char *)FUN_0000ef20(lVar18,auStack_3f0);
            if ((*pcVar19 != '\0') && (pbVar20[0x1fc] == 8)) goto LAB_001bb659;
          }
          uVar27 = *(ulonglong *)(lVar29 + 0x60) & 0xcd3ac65e44f721b1;
          lVar24 = *(longlong *)(*(longlong *)(lVar29 + 0x48) + 8 + uVar27 * 0x10);
          lVar25 = lVar30;
          if (lVar24 != *(longlong *)(lVar29 + 0x38)) {
            for (; (lVar25 = lVar24, *(int *)(lVar24 + 0x10) != 4 &&
                   (lVar25 = lVar30,
                   lVar24 != *(longlong *)(*(longlong *)(lVar29 + 0x48) + uVar27 * 0x10)));
                lVar24 = *(longlong *)(lVar24 + 8)) {
            }
          }
          if (lVar25 != 0) {
            auStack_3f0[0] = CONCAT44(auStack_3f0[0]._4_4_,4);
            pcVar19 = (char *)FUN_0000ef20(lVar18,auStack_3f0);
            if ((*pcVar19 != '\0') && (cVar1 != '\0')) goto LAB_001bb659;
          }
          auStack_3f0[0] = CONCAT44(auStack_3f0[0]._4_4_,5);
          lVar29 = FUN_0000ecd0(lVar18,auStack_3f0);
          if (lVar29 != 0) {
            auStack_3f0[0] = CONCAT44(auStack_3f0[0]._4_4_,5);
            pcVar19 = (char *)FUN_0000ef20(lVar18,auStack_3f0);
            if ((*pcVar19 != '\0') &&
               (pbVar26 = (byte *)FUN_00007100(pbVar20), (*pbVar26 & 0x20) != 0)) goto LAB_001bb659;
          }
          uVar16 = FUN_000077e0(0x83e2a0,pbVar20);
          lVar29 = FUN_0049f6b0(_DAT_00b69328,_DAT_00b69330,uVar16);
          if (lVar29 == _DAT_00b69330) {
            cVar11 = '\0';
            FUN_00057020(&uStack_3b8);
            uVar27 = uStack_3b0;
            for (uVar31 = uStack_3b8; uVar31 != uVar27; uVar31 = uVar31 + 0x28) {
              FUN_0000f400(auStack_308,uVar31);
              uVar2 = *(undefined8 *)(uVar31 + 0x20);
              _auStack_420 = ZEXT816(0);
              auStack_410 = ZEXT816(0);
              uStack_2e8 = uVar2;
              puVar21 = (undefined8 *)FUN_000108e0(0x20);
              uVar6 = uRam00000000006438d0;
              auStack_420 = (undefined1  [8])puVar21;
              auStack_410._8_8_ = 0x1f;
              auStack_410._0_8_ = 0x14;
              *puVar21 = _DAT_006438c8;
              puVar21[1] = uVar6;
              *(undefined4 *)(puVar21 + 2) = _DAT_006438d8;
              *(undefined1 *)((longlong)puVar21 + 0x14) = 0;
              cVar12 = FUN_0014cb00(_DAT_00b6b160,uVar2,auStack_420);
              pcVar3 = _DAT_007ea590;
              if (cVar12 != '\0') {
                plVar17 = (longlong *)(**(code **)(*(longlong *)pbVar20 + 0x20))(pbVar20);
                uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffbc8 >> 0x20);
                if (plVar17 != (longlong *)0x0) {
                  (**(code **)(*plVar17 + 0x48))(plVar17);
                }
                (*pcVar3)(uVar2);
                _auStack_420 = ZEXT816(0);
                auStack_410 = ZEXT816(0);
                puVar21 = (undefined8 *)FUN_000108e0(0x20);
                uVar6 = uRam00000000006438d0;
                auStack_420 = (undefined1  [8])puVar21;
                auStack_410._8_8_ = 0x1f;
                auStack_410._0_8_ = 0x14;
                *puVar21 = _DAT_006438c8;
                puVar21[1] = uVar6;
                *(undefined4 *)(puVar21 + 2) = _DAT_006438d8;
                *(undefined1 *)((longlong)puVar21 + 0x14) = 0;
                in_stack_fffffffffffffbc8 = (undefined8 *)CONCAT44(uVar16,1);
                FUN_0014d410(_DAT_00b6b160,uVar2,auStack_420,1,in_stack_fffffffffffffbc8);
                cVar12 = FUN_00055c00(uVar2,0xffffffff);
                if (cVar12 != '\0') {
                  cVar11 = FUN_00052dc0(uVar2,0xffffffff);
                }
                FUN_00055e80(uVar2,1);
              }
              FUN_00010ce0(auStack_308);
            }
            if (cVar11 == '\0') {
              uStack_400 = 0;
              uStack_3f8 = 0;
              in_stack_fffffffffffffbc8 =
                   (undefined8 *)((ulonglong)in_stack_fffffffffffffbc8 & 0xffffffffffffff00);
              cVar11 = FUN_001ba350(param_1,pbVar20,param_2,&uStack_400,in_stack_fffffffffffffbc8);
              if (cVar11 == '\0') {
                FUN_0000eac0(&uStack_3b8);
              }
              else {
                auStack_410._8_8_ = uRam0000000000683958;
                auStack_410._0_8_ = _DAT_00683950;
                uStack_418 = _DAT_0066dc98;
                auStack_420 = (undefined1  [8])_DAT_0066dc90;
                uStack_414 = 0;
                plVar17 = (longlong *)FUN_00010600(0xb6e200,auStack_2a0,auStack_420);
                cVar11 = *(char *)(*plVar17 + 0x30);
                FUN_00010ce0(auStack_420);
                uVar16 = uStack_3f8;
                uVar37 = uStack_400;
                if (cVar11 == '\0') {
                  lVar29 = *(longlong *)(param_1 + 0x18);
                  puVar21 = (undefined8 *)FUN_00007470(param_2,auStack_318);
                  uStack_328 = uVar37;
                  uStack_320 = uVar16;
                  uStack_358 = *puVar21;
                  uStack_350 = *(undefined4 *)(puVar21 + 1);
                  in_stack_fffffffffffffbc8 = &uStack_328;
                  cVar11 = FUN_001b7560(uStack_358,param_2,pbVar20,&uStack_358,
                                        in_stack_fffffffffffffbc8,lVar29 != 0);
                  if (cVar11 == '\0') {
                    FUN_0000eac0(&uStack_3b8);
                    uVar37 = _DAT_00683890;
                    uVar38 = uRam0000000000683898;
                    goto LAB_001bb659;
                  }
                }
                uVar16 = uStack_3f8;
                uVar37 = uStack_400;
                plVar17 = (longlong *)(**(code **)(*(longlong *)pbVar20 + 0x20))(pbVar20);
                if (plVar17 == (longlong *)0x0) {
                  iVar14 = -1;
                }
                else {
                  iVar14 = (**(code **)(*plVar17 + 0x48))(plVar17);
                }
                *(undefined8 *)((longlong)iVar14 * 0x1b0 + 0x83e480) = uVar37;
                *(undefined4 *)((longlong)iVar14 * 0x1b0 + 0x83e488) = uVar16;
                uStack_390 = 0;
                if (((float)uStack_400 - _DAT_007d4a44) * ((float)uStack_400 - _DAT_007d4a44) +
                    (uStack_400._4_4_ - _DAT_007d4a48) * (uStack_400._4_4_ - _DAT_007d4a48) < 0.0) {
                  FUN_005695e0();
                }
                fVar33 = (float)FUN_00566610();
                uStack_398 = CONCAT44(uStack_398._4_4_,fVar33 * fVar8);
                fVar33 = (float)FUN_00566610();
                uStack_398 = CONCAT44(fVar33 * fVar8,(undefined4)uStack_398);
                fVar36 = (float)FUN_000063d0(param_3,&uStack_398);
                auStack_410._8_8_ = uRam0000000000683918;
                auStack_410._0_8_ = _DAT_00683910;
                _auStack_420 = (unkuint9)0x766f665f65676172;
                stack0xfffffffffffffbe9 = 0;
                plVar17 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_290,auStack_420);
                fVar33 = *(float *)(*plVar17 + 0x30);
                fVar34 = *(float *)(*plVar17 + 0x30);
                if (0xf < (ulonglong)auStack_410._8_8_) {
                  FUN_00011830(auStack_420,auStack_420);
                }
                if (fVar34 <= fVar36 && fVar36 != fVar33) {
                  FUN_0000eac0(&uStack_3b8);
                  fVar33 = (float)uStack_378;
                  fVar34 = (float)((ulonglong)uStack_378 >> 0x20);
                  uVar37 = _DAT_00683890;
                  uVar38 = uRam0000000000683898;
                }
                else {
                  auStack_3f0[0] = 0;
                  pfVar22 = (float *)FUN_00007470(param_2,auStack_388);
                  if (((float)uStack_400 - *pfVar22) * ((float)uStack_400 - *pfVar22) +
                      (uStack_400._4_4_ - pfVar22[1]) * (uStack_400._4_4_ - pfVar22[1]) < 0.0) {
                    FUN_005695e0();
                  }
                  fVar33 = (float)FUN_00566610();
                  fVar33 = fVar33 * fVar8;
                  fVar34 = (float)FUN_00566610();
                  fVar34 = fVar34 * fVar8;
                  plVar17 = (longlong *)(**(code **)(*(longlong *)pbVar20 + 0x20))(pbVar20);
                  if (plVar17 == (longlong *)0x0) {
                    iVar14 = -1;
                  }
                  else {
                    iVar14 = (**(code **)(*plVar17 + 0x48))(plVar17);
                  }
                  fVar35 = fVar9;
                  if (*(char *)((longlong)iVar14 * 0x100 + 0x8593d9) == '\0') {
                    auStack_410._8_8_ = uVar10;
                    auStack_410._0_8_ = uVar7;
                    uStack_418._0_1_ = DAT_0066dc60;
                    auStack_420 = (undefined1  [8])_DAT_0066dc58;
                    stack0xfffffffffffffbe9 = 0;
                    plVar17 = (longlong *)FUN_00010150(0xb6ca70,auStack_280,auStack_420);
                    iVar14 = *(int *)(*plVar17 + 0x30);
                    if (0xf < (ulonglong)auStack_410._8_8_) {
                      FUN_00011830(auStack_420,auStack_420);
                    }
                    fVar35 = fVar36;
                    if (iVar14 != 0) {
                      auStack_410._8_8_ = uVar10;
                      uStack_418._0_1_ = DAT_0066dc60;
                      auStack_420 = (undefined1  [8])_DAT_0066dc58;
                      stack0xfffffffffffffbe9 = 0;
                      plVar17 = (longlong *)FUN_00010150(0xb6ca70,auStack_270,auStack_420);
                      iVar14 = *(int *)(*plVar17 + 0x30);
                      if (0xf < (ulonglong)auStack_410._8_8_) {
                        FUN_00011830(auStack_420,auStack_420);
                      }
                      if (iVar14 == 1) {
                        pfVar22 = (float *)(**(code **)(*(longlong *)param_2 + 0x48))(param_2);
                        pfVar23 = (float *)(**(code **)(*(longlong *)pbVar20 + 0x48))(pbVar20);
                        fVar36 = (*pfVar22 - *pfVar23) * (*pfVar22 - *pfVar23) +
                                 (pfVar22[1] - pfVar23[1]) * (pfVar22[1] - pfVar23[1]) +
                                 (pfVar22[2] - pfVar23[2]) * (pfVar22[2] - pfVar23[2]);
                        if (fVar36 < 0.0) {
                          fVar35 = (float)FUN_005695e0();
                        }
                        else {
                          fVar35 = SQRT(fVar36);
                        }
                      }
                      else {
                        auStack_410._8_8_ = uVar10;
                        uStack_418._0_1_ = DAT_0066dc60;
                        auStack_420 = (undefined1  [8])_DAT_0066dc58;
                        stack0xfffffffffffffbe9 = 0;
                        plVar17 = (longlong *)FUN_00010150(0xb6ca70,auStack_260,auStack_420);
                        iVar14 = *(int *)(*plVar17 + 0x30);
                        if (0xf < (ulonglong)auStack_410._8_8_) {
                          FUN_00011830(auStack_420,auStack_420);
                        }
                        if (iVar14 == 2) {
                          lVar29 = FUN_00006cb0(pbVar20,0x643800);
                          if (lVar29 == 0) {
                            iVar14 = 0;
                          }
                          else {
                            iVar14 = *(int *)(pbVar20 + lVar29);
                          }
                        }
                        else {
                          auStack_410._8_8_ = uVar10;
                          uStack_418._0_1_ = DAT_0066dc60;
                          auStack_420 = (undefined1  [8])_DAT_0066dc58;
                          stack0xfffffffffffffbe9 = 0;
                          plVar17 = (longlong *)FUN_00010150(0xb6ca70,auStack_250,auStack_420);
                          iVar14 = *(int *)(*plVar17 + 0x30);
                          if (0xf < (ulonglong)auStack_410._8_8_) {
                            FUN_00011830(auStack_420,auStack_420);
                          }
                          fVar35 = 0.0;
                          if (iVar14 != 3) goto LAB_001bbc83;
                          iVar14 = FUN_004c241c();
                          iVar14 = iVar14 % 100 + 1;
                        }
                        fVar35 = (float)iVar14;
                      }
                    }
                  }
LAB_001bbc83:
                  if (fVar32 <= fVar35) {
                    fVar33 = (float)uStack_378;
                    fVar34 = (float)((ulonglong)uStack_378 >> 0x20);
                  }
                  else {
                    uStack_378 = CONCAT44(fVar34,fVar33);
                    afStack_428[0] = 0.0;
                    fVar32 = fVar35;
                    pbStack_368 = pbVar20;
                  }
                  FUN_0000eac0(&uStack_3b8);
                  uVar37 = _DAT_00683890;
                  uVar38 = uRam0000000000683898;
                }
              }
            }
            else {
              FUN_0000eac0(&uStack_3b8);
            }
          }
        }
      }
LAB_001bb659:
      iStack_3e0 = iStack_3e0 + 1;
    } while( true );
  }
  if ((*(longlong **)(param_1 + 0x10) != (longlong *)0x0) &&
     (cVar11 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x418))(), cVar11 != '\0')) {
    plVar17 = (longlong *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x20))();
    cVar11 = (**(code **)(*plVar17 + 0x40))(plVar17);
    if (cVar11 == '\0') {
      uStack_3a8 = _DAT_00683940;
      uStack_3a0 = uRam0000000000683948;
      uStack_3b8 = _DAT_0066de18;
      uStack_3b0 = (ulonglong)CONCAT12(DAT_0066de22,_DAT_0066de20);
      plVar17 = (longlong *)FUN_0000f9e0(_DAT_0066de18,auStack_388,&uStack_3b8);
      lVar29 = *plVar17 + 0x30;
      if (0xf < uStack_3a0) {
        if ((0xfff < uStack_3a0 + 1) && (0x1f < (uStack_3b8 - *(longlong *)(uStack_3b8 - 8)) - 8)) {
          FUN_004c2024(0,0,0,0,0);
          pcVar3 = (code *)swi(3);
          uVar13 = (*pcVar3)();
          return uVar13;
        }
        FUN_0049c290();
      }
      uStack_3a8 = _DAT_00683890;
      uStack_3a0 = uRam0000000000683898;
      uStack_3b8 = uStack_3b8 & 0xffffffffffffff00;
      iVar14 = FUN_00007330(*(undefined8 *)(param_1 + 0x10));
      cVar11 = *(char *)((longlong)iVar14 * 0x100 + 0x8593d8);
      iVar14 = FUN_00007330(*(undefined8 *)(param_1 + 0x10));
      cVar12 = *(char *)((longlong)iVar14 * 0x100 + 0x8593d9);
      iVar14 = FUN_00007330(*(undefined8 *)(param_1 + 0x10));
      cVar1 = *(char *)((longlong)iVar14 * 0x100 + 0x8593da);
      fVar32 = 0.0;
      afStack_428[0] = 0.0;
      lVar18 = FUN_0000ecd0(lVar29,afStack_428);
      if (((lVar18 != 0) &&
          (afStack_428[0] = fVar32, pcVar19 = (char *)FUN_0000ef20(lVar29,afStack_428),
          *pcVar19 != '\0')) && (cVar11 != '\0')) {
LAB_001baaaf:
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        return 0;
      }
      afStack_428[0] = 1.4013e-45;
      lVar18 = FUN_0000ecd0(lVar29,afStack_428);
      if (lVar18 != 0) {
        afStack_428[0] = 1.4013e-45;
        pcVar19 = (char *)FUN_0000ef20(lVar29,afStack_428);
        if ((*pcVar19 != '\0') && (cVar12 != '\0')) goto LAB_001baaaf;
      }
      afStack_428[0] = 2.8026e-45;
      lVar18 = FUN_0000ecd0(lVar29,afStack_428);
      if (lVar18 != 0) {
        afStack_428[0] = 2.8026e-45;
        pcVar19 = (char *)FUN_0000ef20(lVar29,afStack_428);
        if ((*pcVar19 != '\0') &&
           (uVar15 = FUN_00007430(*(undefined8 *)(param_1 + 0x10)), (uVar15 >> 0xf & 1) != 0))
        goto LAB_001baaaf;
      }
      afStack_428[0] = 4.2039e-45;
      lVar18 = FUN_0000ecd0(lVar29,afStack_428);
      if (lVar18 != 0) {
        afStack_428[0] = 4.2039e-45;
        pcVar19 = (char *)FUN_0000ef20(lVar29,afStack_428);
        if ((*pcVar19 != '\0') && (*(char *)(*(longlong *)(param_1 + 0x10) + 0x1fc) == '\b'))
        goto LAB_001baaaf;
      }
      afStack_428[0] = 5.60519e-45;
      lVar18 = FUN_0000ecd0(lVar29,afStack_428);
      if (lVar18 != 0) {
        afStack_428[0] = 5.60519e-45;
        pcVar19 = (char *)FUN_0000ef20(lVar29,afStack_428);
        if ((*pcVar19 != '\0') && (cVar1 != '\0')) goto LAB_001baaaf;
      }
      afStack_428[0] = 7.00649e-45;
      lVar18 = FUN_0000ecd0(lVar29,afStack_428);
      if (lVar18 != 0) {
        afStack_428[0] = 7.00649e-45;
        pcVar19 = (char *)FUN_0000ef20(lVar29,afStack_428);
        if ((*pcVar19 != '\0') &&
           (pbVar20 = (byte *)FUN_00007100(*(undefined8 *)(param_1 + 0x10)), (*pbVar20 & 0x20) != 0)
           ) goto LAB_001baaaf;
      }
      uStack_400 = 0;
      uStack_3f8 = 0;
      cVar11 = FUN_001ba350(param_1,*(undefined8 *)(param_1 + 0x10),param_2,&uStack_400,
                            (ulonglong)in_stack_fffffffffffffbc8 & 0xffffffffffffff00);
      if (cVar11 == '\0') {
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        return 0;
      }
      auStack_3c8._0_8_ = _DAT_00683950;
      auStack_3c8._8_8_ = uRam0000000000683958;
      puStack_3d8 = _DAT_0066dc90;
      uStack_3d0 = (ulonglong)_DAT_0066dc98;
      plVar17 = (longlong *)FUN_00010600(0xb6e200,auStack_388,&puStack_3d8);
      cVar11 = *(char *)(*plVar17 + 0x30);
      if (0xf < (ulonglong)auStack_3c8._8_8_) {
        if ((0xfff < auStack_3c8._8_8_ + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_3d8 + (-8 - puStack_3d8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar3 = (code *)swi(3);
          uVar13 = (*pcVar3)();
          return uVar13;
        }
        FUN_0049c290();
      }
      uVar16 = uStack_3f8;
      uVar7 = uStack_400;
      if (cVar11 == '\0') {
        lVar29 = *(longlong *)(param_1 + 0x18);
        puVar21 = (undefined8 *)FUN_00007470(param_2,&uStack_358);
        uStack_398 = uVar7;
        uStack_390 = uVar16;
        pbStack_368 = (byte *)*puVar21;
        uStack_360 = *(undefined4 *)(puVar21 + 1);
        cVar11 = FUN_001b7560(pbStack_368,param_2,*(undefined8 *)(param_1 + 0x10),&pbStack_368,
                              &uStack_398,lVar29 != 0);
        if (cVar11 == '\0') {
          return 0;
        }
      }
      uVar16 = uStack_3f8;
      uVar7 = uStack_400;
      iVar14 = FUN_00007330(*(undefined8 *)(param_1 + 0x10));
      *(undefined8 *)((longlong)iVar14 * 0x1b0 + 0x83e480) = uVar7;
      *(undefined4 *)((longlong)iVar14 * 0x1b0 + 0x83e488) = uVar16;
      pfVar22 = (float *)FUN_00007470(param_2,&uStack_358);
      if (((float)uStack_400 - *pfVar22) * ((float)uStack_400 - *pfVar22) +
          (uStack_400._4_4_ - pfVar22[1]) * (uStack_400._4_4_ - pfVar22[1]) < 0.0) {
        FUN_005695e0();
      }
      fVar32 = (float)FUN_00566610();
      *param_4 = fVar32 * _DAT_006835c4;
      FUN_00566610();
      param_4[1] = extraout_XMM0_Da * _DAT_006835c4;
      return 1;
    }
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return 0;
}

