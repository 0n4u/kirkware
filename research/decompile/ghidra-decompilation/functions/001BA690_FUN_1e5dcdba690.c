/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdba690
 * RVA: 0x1BA690
 * Ghidra symbol: FUN_1e5dcdba690
 * Signature: undefined FUN_1e5dcdba690(void)
 */

undefined1 FUN_1e5dcdba690(longlong param_1,byte *param_2,undefined8 param_3,float *param_4)

{
  char cVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  code *pcVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  longlong *plVar11;
  longlong lVar12;
  char *pcVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  float *pfVar16;
  float *pfVar17;
  longlong lVar18;
  longlong lVar19;
  byte *pbVar20;
  ulonglong uVar21;
  bool bVar22;
  longlong lVar23;
  longlong lVar24;
  ulonglong uVar25;
  float fVar26;
  float extraout_XMM0_Da;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 *in_stack_fffffffffffffbc8;
  float local_428 [2];
  undefined1 local_420 [8];
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined1 local_410 [16];
  undefined8 local_400;
  undefined4 local_3f8;
  ulonglong local_3f0 [2];
  int local_3e0;
  char *local_3d8;
  undefined8 uStack_3d0;
  undefined1 local_3c8 [16];
  ulonglong local_3b8;
  ulonglong uStack_3b0;
  undefined8 local_3a8;
  ulonglong uStack_3a0;
  undefined8 local_398;
  undefined4 local_390;
  undefined1 local_388 [4];
  undefined8 local_384;
  float local_37c;
  undefined8 local_378;
  byte *local_368;
  undefined4 local_360;
  undefined8 local_358;
  undefined4 local_350;
  ulonglong local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  ulonglong uStack_330;
  undefined8 local_328;
  undefined4 local_320;
  undefined1 local_318 [16];
  undefined1 local_308 [32];
  undefined8 local_2e8;
  undefined1 local_2e0 [16];
  undefined1 local_2d0 [16];
  undefined1 local_2c0 [16];
  undefined1 local_2b0 [16];
  undefined1 local_2a0 [16];
  undefined1 local_290 [16];
  undefined1 local_280 [16];
  undefined1 local_270 [16];
  undefined1 local_260 [16];
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  
  bVar22 = false;
  local_428[0] = 0.0;
  if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcdba786:
    bVar3 = false;
  }
  else {
    local_3d8 = (char *)0x0;
    uStack_3d0 = 0;
    local_3c8 = ZEXT816(0);
    local_3d8 = (char *)FUN_1e5dcc108e0(0x20);
    local_3c8._8_8_ = 0x1f;
    local_3c8._0_8_ = 0x10;
    builtin_strncpy(local_3d8,"rage_target_lock",0x11);
    bVar22 = true;
    local_428[0] = 1.4013e-45;
    plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_388);
    if (*(char *)(*plVar11 + 0x30) == '\0') goto LAB_1e5dcdba786;
    bVar3 = true;
  }
  if ((bVar22) && (0xf < (ulonglong)local_3c8._8_8_)) {
    if ((0xfff < local_3c8._8_8_ + 1) &&
       ((char *)0x1f < local_3d8 + (-8 - *(longlong *)(local_3d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar3) {
    local_368 = (byte *)0x0;
    fVar26 = 9999.0;
    local_384 = 0;
    local_37c = 0.0;
    local_338 = 8;
    uStack_330 = 0xf;
    local_348 = 0x7470745f65676172;
    uStack_340 = 0;
    plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_2e0);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*plVar11 + 0x30);
    if (0xf < uStack_330) {
      if ((0xfff < uStack_330 + 1) && (0x1f < (local_348 - *(longlong *)(local_348 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_338 = 0;
    uStack_330 = 0xf;
    local_348 = local_348 & 0xffffffffffffff00;
    local_3e0 = *(int *)(param_1 + 0x20);
    if ((local_3e0 < 0) || (*(int *)(DAT_1e5dd3ea8b8 + 0x1c) < local_3e0)) {
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      return 0;
    }
    local_428[0] = local_37c;
    fVar27 = (float)local_384;
    fVar28 = (float)((ulonglong)local_384 >> 0x20);
    local_378 = local_384;
    do {
      lVar23 = DAT_1e5dd3ea8b8;
      iVar8 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x20);
      if ((iVar8 <= local_3e0) || (*(int *)(DAT_1e5dd3ea8b8 + 0x1c) < local_3e0)) {
        if (local_368 != (byte *)0x0) {
          *(byte **)(param_1 + 0x10) = local_368;
          *(ulonglong *)param_4 = CONCAT44(fVar28,fVar27);
          param_4[2] = local_428[0];
          return 1;
        }
        *(int *)(param_1 + 0x20) = iVar8;
        if (*(int *)(lVar23 + 0x1c) < iVar8) {
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        return 0;
      }
      pbVar14 = (byte *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,local_3e0);
      if ((pbVar14 != (byte *)0x0) && (pbVar14 != param_2)) {
        plVar11 = (longlong *)(**(code **)(*(longlong *)pbVar14 + 0x20))(pbVar14);
        cVar6 = (**(code **)(*plVar11 + 0x40))(plVar11);
        if (((cVar6 == '\0') &&
            (cVar6 = (**(code **)(*(longlong *)pbVar14 + 0x418))(pbVar14), cVar6 != '\0')) &&
           (cVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x40))(DAT_1e5dd3ea8a8,local_3e0,local_238),
           cVar6 != '\0')) {
          _local_420 = ZEXT816(0);
          local_410 = ZEXT816(0);
          pcVar13 = (char *)FUN_1e5dcc108e0(0x20);
          local_420 = (undefined1  [8])pcVar13;
          local_410._8_8_ = 0x1f;
          local_410._0_8_ = 0x11;
          builtin_strncpy(pcVar13,"rage_max_distance",0x12);
          plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_2d0);
          iVar8 = *(int *)(*plVar11 + 0x30);
          if (0xf < (ulonglong)local_410._8_8_) {
            if ((0xfff < local_410._8_8_ + 1) &&
               (0x1f < ((longlong)local_420 - *(longlong *)((longlong)local_420 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          if (iVar8 != 0) {
            pfVar16 = (float *)(**(code **)(*(longlong *)param_2 + 0x48))(param_2);
            pfVar17 = (float *)(**(code **)(*(longlong *)pbVar14 + 0x48))(pbVar14);
            fVar29 = (*pfVar16 - *pfVar17) * (*pfVar16 - *pfVar17) +
                     (pfVar16[1] - pfVar17[1]) * (pfVar16[1] - pfVar17[1]) +
                     (pfVar16[2] - pfVar17[2]) * (pfVar16[2] - pfVar17[2]);
            if (fVar29 < 0.0) {
              fVar29 = (float)FUN_1e5dd1695e0();
            }
            else {
              fVar29 = SQRT(fVar29);
            }
            local_3d8 = (char *)0x0;
            uStack_3d0 = 0;
            local_3c8 = ZEXT816(0);
            local_3d8 = (char *)FUN_1e5dcc108e0(0x20);
            local_3c8._0_8_ = 0x11;
            local_3c8._8_8_ = 0x1f;
            builtin_strncpy(local_3d8,"rage_max_distance",0x12);
            plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_2c0);
            iVar8 = *(int *)(*plVar11 + 0x30);
            if (0xf < (ulonglong)local_3c8._8_8_) {
              if ((0xfff < local_3c8._8_8_ + 1) &&
                 ((char *)0x1f < local_3d8 + (-8 - *(longlong *)(local_3d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            local_3c8 = ZEXT816(0xf) << 0x40;
            local_3d8 = (char *)((ulonglong)local_3d8 & 0xffffffffffffff00);
            if (iVar8 <= (int)fVar29) goto LAB_1e5dcdbb659;
          }
          local_410._0_8_ = 0xb;
          local_410._8_8_ = 0xf;
          uStack_418._0_2_ = 0x726f;
          local_420 = (undefined1  [8])0x6e67695f65676172;
          uStack_418._2_1_ = 0x65;
          stack0xfffffffffffffbeb = 0;
          plVar11 = (longlong *)FUN_1e5dcc0f9e0(0x6e67695f65676172,local_2b0);
          lVar23 = *plVar11;
          lVar12 = lVar23 + 0x30;
          if (0xf < (ulonglong)local_410._8_8_) {
            if ((0xfff < local_410._8_8_ + 1) &&
               (0x1f < ((longlong)local_420 - *(longlong *)((longlong)local_420 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_410 = ZEXT816(0xf) << 0x40;
          auVar4[0xf] = 0;
          auVar4._0_15_ = stack0xfffffffffffffbe1;
          _local_420 = auVar4 << 8;
          plVar11 = (longlong *)(**(code **)(*(longlong *)pbVar14 + 0x20))(pbVar14);
          if (plVar11 == (longlong *)0x0) {
            iVar8 = -1;
          }
          else {
            iVar8 = (**(code **)(*plVar11 + 0x48))(plVar11);
          }
          cVar6 = (&DAT_1e5dd4593d8)[(longlong)iVar8 * 0x100];
          plVar11 = (longlong *)(**(code **)(*(longlong *)pbVar14 + 0x20))(pbVar14);
          if (plVar11 == (longlong *)0x0) {
            iVar8 = -1;
          }
          else {
            iVar8 = (**(code **)(*plVar11 + 0x48))(plVar11);
          }
          cVar7 = (&DAT_1e5dd4593d9)[(longlong)iVar8 * 0x100];
          plVar11 = (longlong *)(**(code **)(*(longlong *)pbVar14 + 0x20))(pbVar14);
          if (plVar11 == (longlong *)0x0) {
            iVar8 = -1;
          }
          else {
            iVar8 = (**(code **)(*plVar11 + 0x48))(plVar11);
          }
          cVar1 = (&DAT_1e5dd4593da)[(longlong)iVar8 * 0x100];
          uVar21 = *(ulonglong *)(lVar23 + 0x60) & 0x4d25767f9dce13f5;
          lVar18 = *(longlong *)(*(longlong *)(lVar23 + 0x48) + 8 + uVar21 * 0x10);
          if (lVar18 == *(longlong *)(lVar23 + 0x38)) {
LAB_1e5dcdbb24e:
            lVar18 = 0;
          }
          else {
            for (; *(int *)(lVar18 + 0x10) != 0; lVar18 = *(longlong *)(lVar18 + 8)) {
              if (lVar18 == *(longlong *)(*(longlong *)(lVar23 + 0x48) + uVar21 * 0x10))
              goto LAB_1e5dcdbb24e;
            }
          }
          if (lVar18 != 0) {
            local_3f0[0] = local_3f0[0] & 0xffffffff00000000;
            pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,local_3f0);
            if ((*pcVar13 != '\0') && (cVar6 != '\0')) goto LAB_1e5dcdbb659;
          }
          uVar21 = *(ulonglong *)(lVar23 + 0x60) & 0xad2aca7747985764;
          lVar18 = *(longlong *)(*(longlong *)(lVar23 + 0x48) + 8 + uVar21 * 0x10);
          if (lVar18 == *(longlong *)(lVar23 + 0x38)) {
LAB_1e5dcdbb2b6:
            lVar18 = 0;
          }
          else {
            for (; *(int *)(lVar18 + 0x10) != 1; lVar18 = *(longlong *)(lVar18 + 8)) {
              if (lVar18 == *(longlong *)(*(longlong *)(lVar23 + 0x48) + uVar21 * 0x10))
              goto LAB_1e5dcdbb2b6;
            }
          }
          if (lVar18 != 0) {
            local_3f0[0] = CONCAT44(local_3f0[0]._4_4_,1);
            pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,local_3f0);
            if ((*pcVar13 != '\0') && (cVar7 != '\0')) goto LAB_1e5dcdbb659;
          }
          uVar21 = *(ulonglong *)(lVar23 + 0x60) & 0x8d1ace904a398d17;
          lVar18 = *(longlong *)(*(longlong *)(lVar23 + 0x48) + 8 + uVar21 * 0x10);
          if (lVar18 == *(longlong *)(lVar23 + 0x38)) {
LAB_1e5dcdbb31a:
            lVar18 = 0;
          }
          else {
            for (; *(int *)(lVar18 + 0x10) != 2; lVar18 = *(longlong *)(lVar18 + 8)) {
              if (lVar18 == *(longlong *)(*(longlong *)(lVar23 + 0x48) + uVar21 * 0x10))
              goto LAB_1e5dcdbb31a;
            }
          }
          lVar24 = 0;
          if (lVar18 != 0) {
            local_3f0[0] = CONCAT44(local_3f0[0]._4_4_,2);
            pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,local_3f0);
            if (((*pcVar13 != '\0') && (lVar18 = FUN_1e5dcc06cb0(pbVar14,"m_fFlags"), lVar18 != 0))
               && ((*(uint *)(pbVar14 + lVar18) & 0x8000) != 0)) goto LAB_1e5dcdbb659;
          }
          uVar21 = *(ulonglong *)(lVar23 + 0x60) & 0xed202287f403d086;
          lVar18 = *(longlong *)(*(longlong *)(lVar23 + 0x48) + 8 + uVar21 * 0x10);
          lVar19 = lVar24;
          if (lVar18 != *(longlong *)(lVar23 + 0x38)) {
            for (; (lVar19 = lVar18, *(int *)(lVar18 + 0x10) != 3 &&
                   (lVar19 = lVar24,
                   lVar18 != *(longlong *)(*(longlong *)(lVar23 + 0x48) + uVar21 * 0x10)));
                lVar18 = *(longlong *)(lVar18 + 8)) {
            }
          }
          if (lVar19 != 0) {
            local_3f0[0] = CONCAT44(local_3f0[0]._4_4_,3);
            pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,local_3f0);
            if ((*pcVar13 != '\0') && (pbVar14[0x1fc] == 8)) goto LAB_1e5dcdbb659;
          }
          uVar21 = *(ulonglong *)(lVar23 + 0x60) & 0xcd3ac65e44f721b1;
          lVar18 = *(longlong *)(*(longlong *)(lVar23 + 0x48) + 8 + uVar21 * 0x10);
          lVar19 = lVar24;
          if (lVar18 != *(longlong *)(lVar23 + 0x38)) {
            for (; (lVar19 = lVar18, *(int *)(lVar18 + 0x10) != 4 &&
                   (lVar19 = lVar24,
                   lVar18 != *(longlong *)(*(longlong *)(lVar23 + 0x48) + uVar21 * 0x10)));
                lVar18 = *(longlong *)(lVar18 + 8)) {
            }
          }
          if (lVar19 != 0) {
            local_3f0[0] = CONCAT44(local_3f0[0]._4_4_,4);
            pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,local_3f0);
            if ((*pcVar13 != '\0') && (cVar1 != '\0')) goto LAB_1e5dcdbb659;
          }
          local_3f0[0] = CONCAT44(local_3f0[0]._4_4_,5);
          lVar23 = FUN_1e5dcc0ecd0(lVar12,local_3f0);
          if (lVar23 != 0) {
            local_3f0[0] = CONCAT44(local_3f0[0]._4_4_,5);
            pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,local_3f0);
            if ((*pcVar13 != '\0') &&
               (pbVar20 = (byte *)FUN_1e5dcc07100(pbVar14), (*pbVar20 & 0x20) != 0))
            goto LAB_1e5dcdbb659;
          }
          uVar10 = FUN_1e5dcc077e0(&DAT_1e5dd43e2a0,pbVar14);
          lVar23 = thunk_FUN_1e5dd09e870(DAT_1e5dd769328,DAT_1e5dd769330,uVar10);
          if (lVar23 == DAT_1e5dd769330) {
            cVar6 = '\0';
            FUN_1e5dcc57020(&local_3b8);
            uVar21 = uStack_3b0;
            for (uVar25 = local_3b8; uVar25 != uVar21; uVar25 = uVar25 + 0x28) {
              FUN_1e5dcc0f400(local_308,uVar25);
              uVar2 = *(undefined8 *)(uVar25 + 0x20);
              _local_420 = ZEXT816(0);
              local_410 = ZEXT816(0);
              local_2e8 = uVar2;
              pcVar13 = (char *)FUN_1e5dcc108e0(0x20);
              local_420 = (undefined1  [8])pcVar13;
              local_410._8_8_ = 0x1f;
              local_410._0_8_ = 0x14;
              builtin_strncpy(pcVar13,"should_aimbot_target",0x15);
              cVar7 = FUN_1e5dcd4cb00(DAT_1e5dd76b160,uVar2,local_420);
              pcVar5 = DAT_1e5dd3ea590;
              if (cVar7 != '\0') {
                plVar11 = (longlong *)(**(code **)(*(longlong *)pbVar14 + 0x20))(pbVar14);
                uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffbc8 >> 0x20);
                if (plVar11 != (longlong *)0x0) {
                  (**(code **)(*plVar11 + 0x48))(plVar11);
                }
                (*pcVar5)(uVar2);
                _local_420 = ZEXT816(0);
                local_410 = ZEXT816(0);
                pcVar13 = (char *)FUN_1e5dcc108e0(0x20);
                local_420 = (undefined1  [8])pcVar13;
                local_410._8_8_ = 0x1f;
                local_410._0_8_ = 0x14;
                builtin_strncpy(pcVar13,"should_aimbot_target",0x15);
                in_stack_fffffffffffffbc8 = (undefined8 *)CONCAT44(uVar10,1);
                FUN_1e5dcd4d410(DAT_1e5dd76b160,uVar2,local_420,1,in_stack_fffffffffffffbc8);
                cVar7 = FUN_1e5dcc55c00(uVar2,0xffffffff);
                if (cVar7 != '\0') {
                  cVar6 = FUN_1e5dcc52dc0(uVar2,0xffffffff);
                }
                FUN_1e5dcc55e80(uVar2,1);
              }
              FUN_1e5dcc10ce0(local_308);
            }
            if (cVar6 == '\0') {
              local_400 = 0;
              local_3f8 = 0;
              in_stack_fffffffffffffbc8 =
                   (undefined8 *)((ulonglong)in_stack_fffffffffffffbc8 & 0xffffffffffffff00);
              cVar6 = FUN_1e5dcdba350(param_1,pbVar14,param_2,&local_400,in_stack_fffffffffffffbc8);
              if (cVar6 == '\0') {
                FUN_1e5dcc0eac0(&local_3b8);
              }
              else {
                local_410._8_8_ = 0xf;
                local_410._0_8_ = 0xc;
                uStack_418 = 0x6e616373;
                local_420 = (undefined1  [8])0x7469685f65676172;
                uStack_414 = 0;
                plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_2a0,local_420);
                cVar6 = *(char *)(*plVar11 + 0x30);
                FUN_1e5dcc10ce0(local_420);
                uVar10 = local_3f8;
                uVar2 = local_400;
                if (cVar6 == '\0') {
                  lVar23 = *(longlong *)(param_1 + 0x18);
                  puVar15 = (undefined8 *)FUN_1e5dcc07470(param_2,local_318);
                  local_328 = uVar2;
                  local_320 = uVar10;
                  local_358 = *puVar15;
                  local_350 = *(undefined4 *)(puVar15 + 1);
                  in_stack_fffffffffffffbc8 = &local_328;
                  cVar6 = FUN_1e5dcdb7560(local_358,param_2,pbVar14,&local_358,
                                          in_stack_fffffffffffffbc8,lVar23 != 0);
                  if (cVar6 == '\0') {
                    FUN_1e5dcc0eac0(&local_3b8);
                    goto LAB_1e5dcdbb659;
                  }
                }
                uVar10 = local_3f8;
                uVar2 = local_400;
                plVar11 = (longlong *)(**(code **)(*(longlong *)pbVar14 + 0x20))(pbVar14);
                if (plVar11 == (longlong *)0x0) {
                  iVar8 = -1;
                }
                else {
                  iVar8 = (**(code **)(*plVar11 + 0x48))(plVar11);
                }
                *(undefined8 *)(&DAT_1e5dd43e480 + (longlong)iVar8 * 0x1b0) = uVar2;
                *(undefined4 *)(&DAT_1e5dd43e488 + (longlong)iVar8 * 0x1b0) = uVar10;
                local_390 = 0;
                if (((float)local_400 - DAT_1e5dd3d4a44) * ((float)local_400 - DAT_1e5dd3d4a44) +
                    (local_400._4_4_ - DAT_1e5dd3d4a48) * (local_400._4_4_ - DAT_1e5dd3d4a48) < 0.0)
                {
                  FUN_1e5dd1695e0();
                }
                fVar27 = (float)FUN_1e5dd166610();
                local_398 = CONCAT44(local_398._4_4_,fVar27 * 57.295776);
                fVar27 = (float)FUN_1e5dd166610();
                local_398 = CONCAT44(fVar27 * 57.295776,(undefined4)local_398);
                fVar29 = (float)FUN_1e5dcc063d0(param_3,&local_398);
                local_410._8_8_ = 0xf;
                local_410._0_8_ = 8;
                _local_420 = (unkuint9)0x766f665f65676172;
                stack0xfffffffffffffbe9 = 0;
                plVar11 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_290,local_420);
                fVar27 = *(float *)(*plVar11 + 0x30);
                fVar28 = *(float *)(*plVar11 + 0x30);
                if (0xf < (ulonglong)local_410._8_8_) {
                  FUN_1e5dcc11830(local_420,local_420);
                }
                if (fVar28 <= fVar29 && fVar29 != fVar27) {
                  FUN_1e5dcc0eac0(&local_3b8);
                  fVar27 = (float)local_378;
                  fVar28 = (float)((ulonglong)local_378 >> 0x20);
                }
                else {
                  local_3f0[0] = 0;
                  pfVar16 = (float *)FUN_1e5dcc07470(param_2,local_388);
                  if (((float)local_400 - *pfVar16) * ((float)local_400 - *pfVar16) +
                      (local_400._4_4_ - pfVar16[1]) * (local_400._4_4_ - pfVar16[1]) < 0.0) {
                    FUN_1e5dd1695e0();
                  }
                  fVar27 = (float)FUN_1e5dd166610();
                  fVar27 = fVar27 * 57.295776;
                  fVar28 = (float)FUN_1e5dd166610();
                  fVar28 = fVar28 * 57.295776;
                  plVar11 = (longlong *)(**(code **)(*(longlong *)pbVar14 + 0x20))(pbVar14);
                  if (plVar11 == (longlong *)0x0) {
                    iVar8 = -1;
                  }
                  else {
                    iVar8 = (**(code **)(*plVar11 + 0x48))(plVar11);
                  }
                  if ((&DAT_1e5dd4593d9)[(longlong)iVar8 * 0x100] == '\0') {
                    local_410._8_8_ = 0xf;
                    local_410._0_8_ = 9;
                    uStack_418._0_1_ = 0x74;
                    local_420 = (undefined1  [8])0x726f735f65676172;
                    stack0xfffffffffffffbe9 = 0;
                    plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_280,local_420);
                    iVar8 = *(int *)(*plVar11 + 0x30);
                    if (0xf < (ulonglong)local_410._8_8_) {
                      FUN_1e5dcc11830(local_420,local_420);
                    }
                    if (iVar8 != 0) {
                      local_410._8_8_ = 0xf;
                      local_410._0_8_ = 9;
                      uStack_418._0_1_ = 0x74;
                      local_420 = (undefined1  [8])0x726f735f65676172;
                      stack0xfffffffffffffbe9 = 0;
                      plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_270,local_420);
                      iVar8 = *(int *)(*plVar11 + 0x30);
                      if (0xf < (ulonglong)local_410._8_8_) {
                        FUN_1e5dcc11830(local_420,local_420);
                      }
                      if (iVar8 == 1) {
                        pfVar16 = (float *)(**(code **)(*(longlong *)param_2 + 0x48))(param_2);
                        pfVar17 = (float *)(**(code **)(*(longlong *)pbVar14 + 0x48))(pbVar14);
                        fVar29 = (*pfVar16 - *pfVar17) * (*pfVar16 - *pfVar17) +
                                 (pfVar16[1] - pfVar17[1]) * (pfVar16[1] - pfVar17[1]) +
                                 (pfVar16[2] - pfVar17[2]) * (pfVar16[2] - pfVar17[2]);
                        if (fVar29 < 0.0) {
                          fVar29 = (float)FUN_1e5dd1695e0();
                        }
                        else {
                          fVar29 = SQRT(fVar29);
                        }
                      }
                      else {
                        local_410._8_8_ = 0xf;
                        local_410._0_8_ = 9;
                        uStack_418._0_1_ = 0x74;
                        local_420 = (undefined1  [8])0x726f735f65676172;
                        stack0xfffffffffffffbe9 = 0;
                        plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_260,local_420);
                        iVar8 = *(int *)(*plVar11 + 0x30);
                        if (0xf < (ulonglong)local_410._8_8_) {
                          FUN_1e5dcc11830(local_420,local_420);
                        }
                        if (iVar8 == 2) {
                          lVar23 = FUN_1e5dcc06cb0(pbVar14,"m_iHealth");
                          if (lVar23 == 0) {
                            iVar8 = 0;
                          }
                          else {
                            iVar8 = *(int *)(pbVar14 + lVar23);
                          }
                        }
                        else {
                          local_410._8_8_ = 0xf;
                          local_410._0_8_ = 9;
                          uStack_418._0_1_ = 0x74;
                          local_420 = (undefined1  [8])0x726f735f65676172;
                          stack0xfffffffffffffbe9 = 0;
                          plVar11 = (longlong *)
                                    FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_250,local_420);
                          iVar8 = *(int *)(*plVar11 + 0x30);
                          if (0xf < (ulonglong)local_410._8_8_) {
                            FUN_1e5dcc11830(local_420,local_420);
                          }
                          fVar29 = 0.0;
                          if (iVar8 != 3) goto LAB_1e5dcdbbc83;
                          iVar8 = FUN_1e5dd0c241c();
                          iVar8 = iVar8 % 100 + 1;
                        }
                        fVar29 = (float)iVar8;
                      }
                    }
                  }
                  else {
                    fVar29 = -1.0;
                  }
LAB_1e5dcdbbc83:
                  if (fVar26 <= fVar29) {
                    fVar27 = (float)local_378;
                    fVar28 = (float)((ulonglong)local_378 >> 0x20);
                  }
                  else {
                    local_378 = CONCAT44(fVar28,fVar27);
                    local_428[0] = 0.0;
                    fVar26 = fVar29;
                    local_368 = pbVar14;
                  }
                  FUN_1e5dcc0eac0(&local_3b8);
                }
              }
            }
            else {
              FUN_1e5dcc0eac0(&local_3b8);
            }
          }
        }
      }
LAB_1e5dcdbb659:
      local_3e0 = local_3e0 + 1;
    } while( true );
  }
  if ((*(longlong **)(param_1 + 0x10) != (longlong *)0x0) &&
     (cVar6 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x418))(), cVar6 != '\0')) {
    plVar11 = (longlong *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x20))();
    cVar6 = (**(code **)(*plVar11 + 0x40))(plVar11);
    if (cVar6 == '\0') {
      local_3a8 = 0xb;
      uStack_3a0 = 0xf;
      local_3b8 = 0x6e67695f65676172;
      uStack_3b0 = 0x65726f;
      plVar11 = (longlong *)FUN_1e5dcc0f9e0(0x6e67695f65676172,local_388);
      lVar23 = *plVar11 + 0x30;
      if (0xf < uStack_3a0) {
        if ((0xfff < uStack_3a0 + 1) && (0x1f < (local_3b8 - *(longlong *)(local_3b8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_3a8 = 0;
      uStack_3a0 = 0xf;
      local_3b8 = local_3b8 & 0xffffffffffffff00;
      iVar8 = FUN_1e5dcc07330(*(undefined8 *)(param_1 + 0x10));
      cVar6 = (&DAT_1e5dd4593d8)[(longlong)iVar8 * 0x100];
      iVar8 = FUN_1e5dcc07330(*(undefined8 *)(param_1 + 0x10));
      cVar7 = (&DAT_1e5dd4593d9)[(longlong)iVar8 * 0x100];
      iVar8 = FUN_1e5dcc07330(*(undefined8 *)(param_1 + 0x10));
      cVar1 = (&DAT_1e5dd4593da)[(longlong)iVar8 * 0x100];
      fVar26 = 0.0;
      local_428[0] = 0.0;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,local_428);
      if (((lVar12 != 0) &&
          (local_428[0] = fVar26, pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,local_428),
          *pcVar13 != '\0')) && (cVar6 != '\0')) {
LAB_1e5dcdbaaaf:
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        return 0;
      }
      local_428[0] = 1.4013e-45;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,local_428);
      if (lVar12 != 0) {
        local_428[0] = 1.4013e-45;
        pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,local_428);
        if ((*pcVar13 != '\0') && (cVar7 != '\0')) goto LAB_1e5dcdbaaaf;
      }
      local_428[0] = 2.8026e-45;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,local_428);
      if (lVar12 != 0) {
        local_428[0] = 2.8026e-45;
        pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,local_428);
        if ((*pcVar13 != '\0') &&
           (uVar9 = FUN_1e5dcc07430(*(undefined8 *)(param_1 + 0x10)), (uVar9 >> 0xf & 1) != 0))
        goto LAB_1e5dcdbaaaf;
      }
      local_428[0] = 4.2039e-45;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,local_428);
      if (lVar12 != 0) {
        local_428[0] = 4.2039e-45;
        pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,local_428);
        if ((*pcVar13 != '\0') && (*(char *)(*(longlong *)(param_1 + 0x10) + 0x1fc) == '\b'))
        goto LAB_1e5dcdbaaaf;
      }
      local_428[0] = 5.60519e-45;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,local_428);
      if (lVar12 != 0) {
        local_428[0] = 5.60519e-45;
        pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,local_428);
        if ((*pcVar13 != '\0') && (cVar1 != '\0')) goto LAB_1e5dcdbaaaf;
      }
      local_428[0] = 7.00649e-45;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,local_428);
      if (lVar12 != 0) {
        local_428[0] = 7.00649e-45;
        pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,local_428);
        if ((*pcVar13 != '\0') &&
           (pbVar14 = (byte *)FUN_1e5dcc07100(*(undefined8 *)(param_1 + 0x10)),
           (*pbVar14 & 0x20) != 0)) goto LAB_1e5dcdbaaaf;
      }
      local_400 = 0;
      local_3f8 = 0;
      cVar6 = FUN_1e5dcdba350(param_1,*(undefined8 *)(param_1 + 0x10),param_2,&local_400,
                              (ulonglong)in_stack_fffffffffffffbc8 & 0xffffffffffffff00);
      if (cVar6 == '\0') {
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        return 0;
      }
      local_3c8._0_8_ = 0xc;
      local_3c8._8_8_ = 0xf;
      local_3d8 = (char *)0x7469685f65676172;
      uStack_3d0 = 0x6e616373;
      plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_388);
      cVar6 = *(char *)(*plVar11 + 0x30);
      if (0xf < (ulonglong)local_3c8._8_8_) {
        if ((0xfff < local_3c8._8_8_ + 1) &&
           (0x1f < ((longlong)local_3d8 - *(longlong *)((longlong)local_3d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      uVar10 = local_3f8;
      uVar2 = local_400;
      if (cVar6 == '\0') {
        lVar23 = *(longlong *)(param_1 + 0x18);
        puVar15 = (undefined8 *)FUN_1e5dcc07470(param_2,&local_358);
        local_398 = uVar2;
        local_390 = uVar10;
        local_368 = (byte *)*puVar15;
        local_360 = *(undefined4 *)(puVar15 + 1);
        cVar6 = FUN_1e5dcdb7560(local_368,param_2,*(undefined8 *)(param_1 + 0x10),&local_368,
                                &local_398,lVar23 != 0);
        if (cVar6 == '\0') {
          return 0;
        }
      }
      uVar10 = local_3f8;
      uVar2 = local_400;
      iVar8 = FUN_1e5dcc07330(*(undefined8 *)(param_1 + 0x10));
      *(undefined8 *)(&DAT_1e5dd43e480 + (longlong)iVar8 * 0x1b0) = uVar2;
      *(undefined4 *)(&DAT_1e5dd43e488 + (longlong)iVar8 * 0x1b0) = uVar10;
      pfVar16 = (float *)FUN_1e5dcc07470(param_2,&local_358);
      if (((float)local_400 - *pfVar16) * ((float)local_400 - *pfVar16) +
          (local_400._4_4_ - pfVar16[1]) * (local_400._4_4_ - pfVar16[1]) < 0.0) {
        FUN_1e5dd1695e0();
      }
      fVar26 = (float)FUN_1e5dd166610();
      *param_4 = fVar26 * 57.295776;
      FUN_1e5dd166610();
      param_4[1] = extraout_XMM0_Da * 57.295776;
      return 1;
    }
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return 0;
}

