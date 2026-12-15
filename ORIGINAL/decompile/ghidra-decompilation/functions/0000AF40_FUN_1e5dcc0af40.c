/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0af40
 * RVA: 0xAF40
 * Ghidra symbol: FUN_1e5dcc0af40
 * Signature: undefined FUN_1e5dcc0af40(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_1e5dcc0af40(ulonglong param_1,longlong *param_2,undefined8 *param_3,float *param_4,
               undefined8 *param_5)

{
  float fVar1;
  char cVar2;
  undefined8 uVar3;
  bool bVar4;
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
  longlong *plVar17;
  float *pfVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 *puVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 local_res8;
  longlong *local_res10;
  undefined8 *local_res18;
  float *local_res20;
  undefined8 *in_stack_fffffffffffffb98;
  char *local_458;
  undefined8 uStack_450;
  undefined1 local_448 [16];
  undefined8 local_438;
  undefined8 local_428;
  float local_420;
  undefined8 local_418;
  float local_410;
  int local_408;
  undefined8 local_3f8;
  float local_3f0;
  ulonglong local_3e8;
  undefined4 uStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  ulonglong uStack_3d0;
  float local_3c8;
  undefined4 local_3c4;
  undefined8 local_3c0;
  ulonglong local_3b8;
  undefined8 local_3a8;
  undefined4 local_3a0;
  ulonglong local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  ulonglong uStack_380;
  char *local_378;
  undefined8 uStack_370;
  undefined1 local_368 [16];
  undefined8 local_358;
  undefined4 local_350;
  undefined8 local_348;
  float local_340;
  undefined1 local_338 [16];
  undefined1 local_328 [16];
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
  
  local_res8 = param_1 & 0xffffffff00000000;
  local_438 = local_438 & 0xffffffff00000000;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (DAT_1e5dd2fa550 != (longlong *)0x0) {
    cVar6 = (**(code **)(*DAT_1e5dd2fa550 + 0x418))();
    if (cVar6 == '\0') {
      DAT_1e5dd2fa598 = 0.0;
      DAT_1e5dd2fa594 = 0xffffffff;
      _DAT_1e5dd2fa590 = 0;
      _DAT_1e5dd2fa588 = 0;
      _DAT_1e5dd2fa580 = 0;
      _DAT_1e5dd2fa574 = 0;
      DAT_1e5dd2fa550 = (longlong *)0x0;
      return 0;
    }
    plVar11 = (longlong *)(**(code **)(*DAT_1e5dd2fa550 + 0x20))();
    cVar6 = (**(code **)(*plVar11 + 0x40))(plVar11);
    if (cVar6 == '\0') {
      fStack_3d8 = 1.68156e-44;
      fStack_3d4 = 0.0;
      uStack_3d0 = 0xf;
      local_3e8 = 0x67695f746967656c;
      uStack_3e0 = 0x65726f6e;
      fStack_3dc = 0.0;
      plVar11 = (longlong *)FUN_1e5dcc0f9e0(0x67695f746967656c,local_338);
      lVar23 = *plVar11 + 0x30;
      if (0xf < uStack_3d0) {
        if ((0xfff < uStack_3d0 + 1) && (0x1f < (local_3e8 - *(longlong *)(local_3e8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      fStack_3d8 = 0.0;
      fStack_3d4 = 0.0;
      uStack_3d0 = 0xf;
      local_3e8 = local_3e8 & 0xffffffffffffff00;
      iVar8 = FUN_1e5dcc07330(DAT_1e5dd2fa550);
      cVar6 = (&DAT_1e5dd4593d8)[(longlong)iVar8 * 0x100];
      iVar8 = FUN_1e5dcc07330(DAT_1e5dd2fa550);
      cVar7 = (&DAT_1e5dd4593d9)[(longlong)iVar8 * 0x100];
      iVar8 = FUN_1e5dcc07330(DAT_1e5dd2fa550);
      cVar2 = (&DAT_1e5dd4593da)[(longlong)iVar8 * 0x100];
      uVar10 = 0;
      local_res8 = local_res8 & 0xffffffff00000000;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,&local_res8);
      if (lVar12 != 0) {
        local_res8 = CONCAT44(local_res8._4_4_,uVar10);
        pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,&local_res8);
        if ((*pcVar13 != '\0') && (cVar6 != '\0')) {
          DAT_1e5dd2fa550 = (longlong *)0x0;
          _DAT_1e5dd2fa574 = 0;
          _DAT_1e5dd2fa580 = 0;
          _DAT_1e5dd2fa588 = 0;
          _DAT_1e5dd2fa590 = 0;
          DAT_1e5dd2fa594 = 0xffffffff;
          DAT_1e5dd2fa598 = 0.0;
          return 0;
        }
      }
      local_res8._0_4_ = 1;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,&local_res8);
      if (lVar12 != 0) {
        local_res8._0_4_ = 1;
        pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,&local_res8);
        if ((*pcVar13 != '\0') && (cVar7 != '\0')) {
          DAT_1e5dd2fa550 = (longlong *)0x0;
          _DAT_1e5dd2fa574 = 0;
          _DAT_1e5dd2fa580 = 0;
          _DAT_1e5dd2fa588 = 0;
          _DAT_1e5dd2fa590 = 0;
          DAT_1e5dd2fa594 = 0xffffffff;
          DAT_1e5dd2fa598 = 0.0;
          return 0;
        }
      }
      local_res8._0_4_ = 2;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,&local_res8);
      if (lVar12 != 0) {
        local_res8._0_4_ = 2;
        pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,&local_res8);
        if ((*pcVar13 != '\0') &&
           (uVar9 = FUN_1e5dcc07430(DAT_1e5dd2fa550), (uVar9 >> 0xf & 1) != 0)) {
          DAT_1e5dd2fa550 = (longlong *)0x0;
          _DAT_1e5dd2fa574 = 0;
          _DAT_1e5dd2fa580 = 0;
          _DAT_1e5dd2fa588 = 0;
          _DAT_1e5dd2fa590 = 0;
          DAT_1e5dd2fa594 = 0xffffffff;
          DAT_1e5dd2fa598 = 0.0;
          return 0;
        }
      }
      local_res8._0_4_ = 3;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,&local_res8);
      if (lVar12 != 0) {
        local_res8._0_4_ = 3;
        pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,&local_res8);
        if ((*pcVar13 != '\0') && (*(char *)((longlong)DAT_1e5dd2fa550 + 0x1fc) == '\b')) {
          DAT_1e5dd2fa550 = (longlong *)0x0;
          _DAT_1e5dd2fa574 = 0;
          _DAT_1e5dd2fa580 = 0;
          _DAT_1e5dd2fa588 = 0;
          _DAT_1e5dd2fa590 = 0;
          DAT_1e5dd2fa594 = 0xffffffff;
          DAT_1e5dd2fa598 = 0.0;
          return 0;
        }
      }
      local_res8._0_4_ = 4;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,&local_res8);
      if (lVar12 != 0) {
        local_res8._0_4_ = 4;
        pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,&local_res8);
        if ((*pcVar13 != '\0') && (cVar2 != '\0')) {
          DAT_1e5dd2fa550 = (longlong *)0x0;
          _DAT_1e5dd2fa574 = 0;
          _DAT_1e5dd2fa580 = 0;
          _DAT_1e5dd2fa588 = 0;
          _DAT_1e5dd2fa590 = 0;
          DAT_1e5dd2fa594 = 0xffffffff;
          DAT_1e5dd2fa598 = 0.0;
          return 0;
        }
      }
      local_res8._0_4_ = 5;
      lVar12 = FUN_1e5dcc0ecd0(lVar23,&local_res8);
      if (lVar12 != 0) {
        local_res8._0_4_ = 5;
        pcVar13 = (char *)FUN_1e5dcc0ef20(lVar23,&local_res8);
        if ((*pcVar13 != '\0') &&
           (pbVar14 = (byte *)FUN_1e5dcc07100(DAT_1e5dd2fa550), (*pbVar14 & 0x20) != 0)) {
          DAT_1e5dd2fa550 = (longlong *)0x0;
          _DAT_1e5dd2fa574 = 0;
          _DAT_1e5dd2fa580 = 0;
          _DAT_1e5dd2fa588 = 0;
          _DAT_1e5dd2fa590 = 0;
          DAT_1e5dd2fa594 = 0xffffffff;
          DAT_1e5dd2fa598 = 0.0;
          return 0;
        }
      }
      local_428 = (longlong *)0x0;
      local_420 = 0.0;
      local_3f8 = *param_3;
      local_3f0 = *(float *)(param_3 + 1);
      cVar6 = FUN_1e5dcc09a70(local_3f8,DAT_1e5dd2fa550,param_2,&local_428,&local_3f8);
      if (cVar6 == '\0') {
        DAT_1e5dd2fa550 = (longlong *)0x0;
        _DAT_1e5dd2fa574 = 0;
        _DAT_1e5dd2fa580 = 0;
        _DAT_1e5dd2fa588 = 0;
        _DAT_1e5dd2fa590 = 0;
        DAT_1e5dd2fa594 = 0xffffffff;
        DAT_1e5dd2fa598 = 0.0;
        return 0;
      }
      local_448._0_8_ = 0xd;
      local_448._8_8_ = 0xf;
      local_458 = (char *)0x69685f746967656c;
      uStack_450 = 0x6e61637374;
      plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_338);
      cVar6 = *(char *)(*plVar11 + 0x30);
      if (0xf < (ulonglong)local_448._8_8_) {
        if ((0xfff < local_448._8_8_ + 1) &&
           ((char *)0x1f < local_458 + (-8 - *(longlong *)(local_458 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      fVar32 = local_420;
      uVar3 = local_428;
      if (cVar6 == '\0') {
        puVar15 = (undefined8 *)FUN_1e5dcc07470(param_2,&local_3a8);
        fVar32 = local_420;
        uVar3 = local_428;
        local_3f8 = local_428;
        local_3f0 = local_420;
        local_418 = *puVar15;
        local_410 = *(float *)(puVar15 + 1);
        cVar6 = FUN_1e5dcc08f20(param_2,DAT_1e5dd2fa550,&local_418,&local_3f8);
        if (cVar6 == '\0') {
          return 0;
        }
      }
      iVar8 = FUN_1e5dcc07330(DAT_1e5dd2fa550);
      *(undefined8 *)(&DAT_1e5dd43e480 + (longlong)iVar8 * 0x1b0) = uVar3;
      *(float *)(&DAT_1e5dd43e488 + (longlong)iVar8 * 0x1b0) = fVar32;
      pfVar16 = (float *)FUN_1e5dcc07470(param_2,&local_3a8);
      fVar30 = pfVar16[2];
      fVar31 = pfVar16[1];
      *local_res20 = (float)local_428 - *pfVar16;
      local_res20[1] = local_428._4_4_ - fVar31;
      local_res20[2] = fVar32 - fVar30;
      FUN_1e5dcc06330(local_res20,param_5);
      return 1;
    }
    DAT_1e5dd2fa550 = (longlong *)0x0;
    _DAT_1e5dd2fa574 = 0;
    _DAT_1e5dd2fa580 = 0;
    _DAT_1e5dd2fa588 = 0;
    _DAT_1e5dd2fa590 = 0;
    DAT_1e5dd2fa594 = 0xffffffff;
    DAT_1e5dd2fa598 = 0.0;
    return 0;
  }
  local_428 = (longlong *)0x0;
  local_3e8 = 0;
  uStack_3e0 = 0;
  fStack_3dc = 0.0;
  fStack_3d8 = 0.0;
  fStack_3d4 = 0.0;
  fVar32 = 9999.0;
  local_388 = 9;
  uStack_380 = 0xf;
  local_398 = 0x70745f746967656c;
  uStack_390 = 0x74;
  plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_2e0);
  DAT_1e5dd2fa55c = *(int *)(*plVar11 + 0x30);
  if (0xf < uStack_380) {
    if ((0xfff < uStack_380 + 1) && (0x1f < (local_398 - *(longlong *)(local_398 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_388 = 0;
  uStack_380 = 0xf;
  local_398 = local_398 & 0xffffffffffffff00;
  if ((DAT_1e5dd2fa558 < 0) || ((int)DAT_1e5dd3ea8b8[7] < DAT_1e5dd2fa558)) {
    DAT_1e5dd2fa550 = (longlong *)0x0;
    DAT_1e5dd2fa558 = 0;
    _DAT_1e5dd2fa574 = 0;
    _DAT_1e5dd2fa580 = 0;
    _DAT_1e5dd2fa588 = 0;
    _DAT_1e5dd2fa590 = 0;
    DAT_1e5dd2fa594 = 0xffffffff;
    DAT_1e5dd2fa598 = 0.0;
    return 0;
  }
  iVar8 = -1;
  local_3c8 = fStack_3d4;
  local_3c0 = CONCAT44(fStack_3d8,fStack_3dc);
  local_3c4 = uStack_3e0;
  fVar26 = (float)local_3e8;
  fVar28 = (float)(local_3e8 >> 0x20);
  local_3b8 = local_3e8;
  fVar30 = fStack_3dc;
  fVar31 = fStack_3d8;
  local_408 = DAT_1e5dd2fa558;
  do {
    plVar11 = local_428;
    iVar25 = DAT_1e5dd2fa55c + DAT_1e5dd2fa558;
    if ((iVar25 <= local_408) || ((int)DAT_1e5dd3ea8b8[7] < local_408)) {
      if (local_428 == (longlong *)0x0) {
        DAT_1e5dd2fa558 = iVar25;
        if ((int)DAT_1e5dd3ea8b8[7] < iVar25) {
          DAT_1e5dd2fa558 = 0;
        }
        DAT_1e5dd2fa550 = (longlong *)0x0;
        _DAT_1e5dd2fa574 = 0;
        _DAT_1e5dd2fa580 = 0;
        _DAT_1e5dd2fa588 = 0;
        _DAT_1e5dd2fa590 = 0;
        DAT_1e5dd2fa594 = 0xffffffff;
        DAT_1e5dd2fa598 = 0.0;
        return 0;
      }
      plVar17 = (longlong *)(**(code **)(*local_428 + 0x20))(local_428);
      if (plVar17 != (longlong *)0x0) {
        iVar8 = (**(code **)(*plVar17 + 0x48))(plVar17);
      }
      if (iVar8 != DAT_1e5dd2fa594) {
        local_458 = (char *)0x0;
        uStack_450 = 0;
        local_448 = ZEXT816(0);
        DAT_1e5dd2fa594 = iVar8;
        local_458 = (char *)FUN_1e5dcc108e0(0x20);
        local_448._0_8_ = 0x18;
        local_448._8_8_ = 0x1f;
        builtin_strncpy(local_458,"legit_reaction_delay_min",0x19);
        plVar17 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_328);
        fVar32 = *(float *)(*plVar17 + 0x30);
        if (0xf < (ulonglong)local_448._8_8_) {
          if ((0xfff < local_448._8_8_ + 1) &&
             ((char *)0x1f < local_458 + (-8 - *(longlong *)(local_458 + -8)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_458 = (char *)0x0;
        uStack_450 = 0;
        local_448 = ZEXT816(0);
        local_458 = (char *)FUN_1e5dcc108e0(0x20);
        local_448._0_8_ = 0x18;
        local_448._8_8_ = 0x1f;
        builtin_strncpy(local_458,"legit_reaction_delay_max",0x19);
        plVar17 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_328);
        fVar29 = *(float *)(*plVar17 + 0x30);
        if (0xf < (ulonglong)local_448._8_8_) {
          if ((0xfff < local_448._8_8_ + 1) &&
             ((char *)0x1f < local_458 + (-8 - *(longlong *)(local_458 + -8)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        if ((0.0 < fVar29) || (0.0 < fVar32)) {
          fVar32 = (float)FUN_1e5dcc0cc90();
          DAT_1e5dd2fa598 = fVar32 + *DAT_1e5dd3ea8b8;
        }
        else {
          DAT_1e5dd2fa598 = 0.0;
        }
      }
      DAT_1e5dd2fa550 = plVar11;
      *(ulonglong *)local_res20 = CONCAT44(fVar31,fVar30);
      local_res20[2] = local_3c8;
      *param_5 = CONCAT44(fVar28,fVar26);
      *(undefined4 *)(param_5 + 1) = local_3c4;
      return 1;
    }
    plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,local_408);
    if ((plVar11 != (longlong *)0x0) && (plVar11 != param_2)) {
      plVar17 = (longlong *)(**(code **)(*plVar11 + 0x20))(plVar11);
      cVar6 = (**(code **)(*plVar17 + 0x40))(plVar17);
      if ((cVar6 == '\0') &&
         ((cVar6 = (**(code **)(*plVar11 + 0x418))(plVar11), cVar6 != '\0' &&
          (cVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x40))(DAT_1e5dd3ea8a8,local_408,local_238),
          cVar6 != '\0')))) {
        local_458 = (char *)0x0;
        uStack_450 = 0;
        local_448 = ZEXT816(0);
        local_458 = (char *)FUN_1e5dcc108e0(0x20);
        local_448._8_8_ = 0x1f;
        local_448._0_8_ = 0x12;
        builtin_strncpy(local_458,"legit_max_distance",0x13);
        plVar17 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_2d0);
        iVar25 = *(int *)(*plVar17 + 0x30);
        if (0xf < (ulonglong)local_448._8_8_) {
          if ((0xfff < local_448._8_8_ + 1) &&
             ((char *)0x1f < local_458 + (-8 - *(longlong *)(local_458 + -8)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (iVar25 != 0) {
          pfVar16 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
          pfVar18 = (float *)(**(code **)(*plVar11 + 0x48))(plVar11);
          fVar29 = (*pfVar16 - *pfVar18) * (*pfVar16 - *pfVar18) +
                   (pfVar16[1] - pfVar18[1]) * (pfVar16[1] - pfVar18[1]) +
                   (pfVar16[2] - pfVar18[2]) * (pfVar16[2] - pfVar18[2]);
          if (fVar29 < 0.0) {
            fVar29 = (float)FUN_1e5dd1695e0();
          }
          else {
            fVar29 = SQRT(fVar29);
          }
          local_378 = (char *)0x0;
          uStack_370 = 0;
          local_368 = ZEXT816(0);
          local_378 = (char *)FUN_1e5dcc108e0(0x20);
          local_368._0_8_ = 0x12;
          local_368._8_8_ = 0x1f;
          builtin_strncpy(local_378,"legit_max_distance",0x13);
          plVar17 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_2c0,&local_378);
          iVar25 = *(int *)(*plVar17 + 0x30);
          if (0xf < (ulonglong)local_368._8_8_) {
            FUN_1e5dcc11830(&local_378,local_378);
          }
          local_368 = ZEXT816(0xf) << 0x40;
          local_378 = (char *)((ulonglong)local_378 & 0xffffffffffffff00);
          if (iVar25 <= (int)fVar29) goto LAB_1e5dcc0c674;
        }
        local_448._0_8_ = 0xc;
        local_448._8_8_ = 0xf;
        local_458 = (char *)0x67695f746967656c;
        uStack_450 = 0x65726f6e;
        plVar17 = (longlong *)FUN_1e5dcc0f9e0(0x67695f746967656c,local_2b0);
        lVar23 = *plVar17;
        lVar12 = lVar23 + 0x30;
        if (0xf < (ulonglong)local_448._8_8_) {
          if ((0xfff < local_448._8_8_ + 1) &&
             ((char *)0x1f < local_458 + (-8 - *(longlong *)(local_458 + -8)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_448 = ZEXT816(0xf) << 0x40;
        local_458 = (char *)((ulonglong)local_458 & 0xffffffffffffff00);
        plVar17 = (longlong *)(**(code **)(*plVar11 + 0x20))(plVar11);
        if (plVar17 == (longlong *)0x0) {
          iVar25 = -1;
        }
        else {
          iVar25 = (**(code **)(*plVar17 + 0x48))(plVar17);
        }
        cVar6 = (&DAT_1e5dd4593d8)[(longlong)iVar25 * 0x100];
        plVar17 = (longlong *)(**(code **)(*plVar11 + 0x20))(plVar11);
        if (plVar17 == (longlong *)0x0) {
          iVar25 = -1;
        }
        else {
          iVar25 = (**(code **)(*plVar17 + 0x48))(plVar17);
        }
        cVar7 = (&DAT_1e5dd4593d9)[(longlong)iVar25 * 0x100];
        plVar17 = (longlong *)(**(code **)(*plVar11 + 0x20))(plVar11);
        if (plVar17 == (longlong *)0x0) {
          iVar25 = -1;
        }
        else {
          iVar25 = (**(code **)(*plVar17 + 0x48))(plVar17);
        }
        cVar2 = (&DAT_1e5dd4593da)[(longlong)iVar25 * 0x100];
        uVar22 = *(ulonglong *)(lVar23 + 0x60) & 0x4d25767f9dce13f5;
        lVar19 = *(longlong *)(*(longlong *)(lVar23 + 0x48) + 8 + uVar22 * 0x10);
        if (lVar19 == *(longlong *)(lVar23 + 0x38)) {
LAB_1e5dcc0bacf:
          lVar19 = 0;
        }
        else {
          for (; *(int *)(lVar19 + 0x10) != 0; lVar19 = *(longlong *)(lVar19 + 8)) {
            if (lVar19 == *(longlong *)(*(longlong *)(lVar23 + 0x48) + uVar22 * 0x10))
            goto LAB_1e5dcc0bacf;
          }
        }
        if (lVar19 != 0) {
          local_438 = local_438 & 0xffffffff00000000;
          pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,&local_438);
          if ((*pcVar13 != '\0') && (cVar6 != '\0')) goto LAB_1e5dcc0c674;
        }
        uVar22 = *(ulonglong *)(lVar23 + 0x60) & 0xad2aca7747985764;
        lVar19 = *(longlong *)(*(longlong *)(lVar23 + 0x48) + 8 + uVar22 * 0x10);
        if (lVar19 == *(longlong *)(lVar23 + 0x38)) {
LAB_1e5dcc0bb30:
          lVar19 = 0;
        }
        else {
          for (; *(int *)(lVar19 + 0x10) != 1; lVar19 = *(longlong *)(lVar19 + 8)) {
            if (lVar19 == *(longlong *)(*(longlong *)(lVar23 + 0x48) + uVar22 * 0x10))
            goto LAB_1e5dcc0bb30;
          }
        }
        if (lVar19 != 0) {
          local_438 = CONCAT44(local_438._4_4_,1);
          pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,&local_438);
          if ((*pcVar13 != '\0') && (cVar7 != '\0')) goto LAB_1e5dcc0c674;
        }
        uVar22 = *(ulonglong *)(lVar23 + 0x60) & 0x8d1ace904a398d17;
        lVar19 = *(longlong *)(*(longlong *)(lVar23 + 0x48) + 8 + uVar22 * 0x10);
        if (lVar19 == *(longlong *)(lVar23 + 0x38)) {
LAB_1e5dcc0bb94:
          lVar19 = 0;
        }
        else {
          for (; *(int *)(lVar19 + 0x10) != 2; lVar19 = *(longlong *)(lVar19 + 8)) {
            if (lVar19 == *(longlong *)(*(longlong *)(lVar23 + 0x48) + uVar22 * 0x10))
            goto LAB_1e5dcc0bb94;
          }
        }
        if (lVar19 != 0) {
          local_438 = CONCAT44(local_438._4_4_,2);
          pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,&local_438);
          if (((*pcVar13 != '\0') && (lVar19 = FUN_1e5dcc06cb0(plVar11,"m_fFlags"), lVar19 != 0)) &&
             ((*(uint *)(lVar19 + (longlong)plVar11) & 0x8000) != 0)) goto LAB_1e5dcc0c674;
        }
        uVar22 = *(ulonglong *)(lVar23 + 0x60) & 0xed202287f403d086;
        lVar19 = *(longlong *)(*(longlong *)(lVar23 + 0x48) + 8 + uVar22 * 0x10);
        lVar20 = 0;
        if (lVar19 != *(longlong *)(lVar23 + 0x38)) {
          for (; (lVar20 = lVar19, *(int *)(lVar19 + 0x10) != 3 &&
                 (lVar20 = 0, lVar19 != *(longlong *)(*(longlong *)(lVar23 + 0x48) + uVar22 * 0x10))
                 ); lVar19 = *(longlong *)(lVar19 + 8)) {
          }
        }
        if (lVar20 != 0) {
          local_438 = CONCAT44(local_438._4_4_,3);
          pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,&local_438);
          if ((*pcVar13 != '\0') && (*(char *)((longlong)plVar11 + 0x1fc) == '\b'))
          goto LAB_1e5dcc0c674;
        }
        local_438 = CONCAT44(local_438._4_4_,4);
        lVar23 = FUN_1e5dcc0ecd0(lVar12,&local_438);
        if (lVar23 != 0) {
          local_438 = CONCAT44(local_438._4_4_,4);
          pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,&local_438);
          if ((*pcVar13 != '\0') && (cVar2 != '\0')) goto LAB_1e5dcc0c674;
        }
        local_438 = CONCAT44(local_438._4_4_,5);
        lVar23 = FUN_1e5dcc0ecd0(lVar12,&local_438);
        if (lVar23 != 0) {
          local_438 = CONCAT44(local_438._4_4_,5);
          pcVar13 = (char *)FUN_1e5dcc0ef20(lVar12,&local_438);
          if ((*pcVar13 != '\0') &&
             (pbVar14 = (byte *)FUN_1e5dcc07100(plVar11), (*pbVar14 & 0x20) != 0))
          goto LAB_1e5dcc0c674;
        }
        uVar10 = FUN_1e5dcc077e0(&DAT_1e5dd43e2a0,plVar11);
        lVar23 = thunk_FUN_1e5dd09e870(DAT_1e5dd769340,DAT_1e5dd769348,uVar10);
        if (lVar23 == DAT_1e5dd769348) {
          cVar6 = '\0';
          FUN_1e5dcc57020(&local_3e8);
          uVar22 = CONCAT44(fStack_3dc,uStack_3e0);
          for (uVar24 = local_3e8; uVar24 != uVar22; uVar24 = uVar24 + 0x28) {
            FUN_1e5dcc0f400(local_308,uVar24);
            uVar3 = *(undefined8 *)(uVar24 + 0x20);
            local_458 = (char *)0x0;
            uStack_450 = 0;
            local_448 = ZEXT816(0);
            local_2e8 = uVar3;
            local_458 = (char *)FUN_1e5dcc108e0(0x20);
            local_448._8_8_ = 0x1f;
            local_448._0_8_ = 0x14;
            builtin_strncpy(local_458,"should_aimbot_target",0x15);
            cVar7 = FUN_1e5dcd4cb00(DAT_1e5dd76b160,uVar3,&local_458);
            pcVar5 = DAT_1e5dd3ea590;
            uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffb98 >> 0x20);
            if (cVar7 != '\0') {
              plVar17 = (longlong *)(**(code **)(*plVar11 + 0x20))(plVar11);
              if (plVar17 != (longlong *)0x0) {
                (**(code **)(*plVar17 + 0x48))(plVar17);
              }
              (*pcVar5)(uVar3);
              local_458 = (char *)0x0;
              uStack_450 = 0;
              local_448 = ZEXT816(0);
              local_458 = (char *)FUN_1e5dcc108e0(0x20);
              local_448._8_8_ = 0x1f;
              local_448._0_8_ = 0x14;
              builtin_strncpy(local_458,"should_aimbot_target",0x15);
              in_stack_fffffffffffffb98 = (undefined8 *)CONCAT44(uVar10,1);
              FUN_1e5dcd4d410(DAT_1e5dd76b160,uVar3,&local_458,1,in_stack_fffffffffffffb98);
              cVar7 = FUN_1e5dcc55c00(uVar3,0xffffffff);
              if (cVar7 != '\0') {
                cVar6 = FUN_1e5dcc52dc0(uVar3,0xffffffff);
              }
              FUN_1e5dcc55e80(uVar3,1);
            }
            FUN_1e5dcc10ce0(local_308);
          }
          if (cVar6 == '\0') {
            local_458 = (char *)0x0;
            uStack_450 = 0;
            local_448 = ZEXT816(0);
            local_458 = (char *)FUN_1e5dcc108e0(0x20);
            local_448._8_8_ = 0x1f;
            local_448._0_8_ = 0x18;
            builtin_strncpy(local_458,"legit_bound_optimization",0x19);
            uVar10 = (undefined4)local_res8;
            local_res8 = local_res8 | 1;
            local_438 = CONCAT44(local_438._4_4_,uVar10) | 1;
            plVar17 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_2a0,&local_458);
            if ((*(char *)(*plVar17 + 0x30) == '\0') ||
               (cVar6 = FUN_1e5dcc08c90(plVar11), cVar6 != '\0')) {
              bVar4 = false;
            }
            else {
              bVar4 = true;
            }
            local_res8 = CONCAT44(local_res8._4_4_,uVar10) & 0xfffffffffffffffe;
            if (0xf < (ulonglong)local_448._8_8_) {
              FUN_1e5dcc11830(&local_458,local_458);
            }
            puVar15 = local_res18;
            param_2 = local_res10;
            if (!bVar4) {
              local_418 = 0;
              local_410 = 0.0;
              local_358 = *local_res18;
              local_350 = *(undefined4 *)(local_res18 + 1);
              in_stack_fffffffffffffb98 = &local_358;
              cVar6 = FUN_1e5dcc09a70(local_358,plVar11,local_res10,&local_418,
                                      in_stack_fffffffffffffb98);
              if (cVar6 == '\0') {
                FUN_1e5dcc0eac0(&local_3e8);
              }
              else {
                local_448._8_8_ = 0xf;
                local_448._0_8_ = 0xd;
                local_458 = (char *)0x69685f746967656c;
                uStack_450 = 0x6e61637374;
                plVar17 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_290,&local_458);
                cVar6 = *(char *)(*plVar17 + 0x30);
                if (0xf < (ulonglong)local_448._8_8_) {
                  FUN_1e5dcc11830(&local_458,local_458);
                }
                fVar29 = local_410;
                uVar3 = local_418;
                if (cVar6 == '\0') {
                  puVar21 = (undefined8 *)FUN_1e5dcc07470(param_2,local_318);
                  fVar29 = local_410;
                  uVar3 = local_418;
                  local_348 = local_418;
                  local_340 = local_410;
                  local_3a8 = *puVar21;
                  local_3a0 = *(undefined4 *)(puVar21 + 1);
                  cVar6 = FUN_1e5dcc08f20(param_2,plVar11,&local_3a8,&local_348);
                  if (cVar6 == '\0') {
                    FUN_1e5dcc0eac0(&local_3e8);
                    goto LAB_1e5dcc0c674;
                  }
                }
                plVar17 = (longlong *)(**(code **)(*plVar11 + 0x20))(plVar11);
                if (plVar17 == (longlong *)0x0) {
                  iVar25 = -1;
                }
                else {
                  iVar25 = (**(code **)(*plVar17 + 0x48))(plVar17);
                }
                *(undefined8 *)(&DAT_1e5dd43e480 + (longlong)iVar25 * 0x1b0) = uVar3;
                *(float *)(&DAT_1e5dd43e488 + (longlong)iVar25 * 0x1b0) = fVar29;
                local_3f0 = 0.0;
                fVar31 = local_418._4_4_;
                fVar30 = (float)local_418;
                if (((float)local_418 - DAT_1e5dd3d4a44) * ((float)local_418 - DAT_1e5dd3d4a44) +
                    (local_418._4_4_ - DAT_1e5dd3d4a48) * (local_418._4_4_ - DAT_1e5dd3d4a48) < 0.0)
                {
                  FUN_1e5dd1695e0();
                }
                fVar26 = (float)FUN_1e5dd166610();
                local_3f8 = CONCAT44(local_3f8._4_4_,fVar26 * 57.295776);
                fVar26 = (float)FUN_1e5dd166610();
                local_3f8 = CONCAT44(fVar26 * 57.295776,(undefined4)local_3f8);
                fVar27 = (float)FUN_1e5dcc063d0(puVar15,&local_3f8);
                local_448._8_8_ = 0xf;
                local_448._0_8_ = 9;
                local_458 = (char *)0x6f665f746967656c;
                uStack_450 = 0x76;
                plVar17 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_280,&local_458);
                fVar26 = *(float *)(*plVar17 + 0x30);
                fVar28 = *(float *)(*plVar17 + 0x30);
                if (0xf < (ulonglong)local_448._8_8_) {
                  FUN_1e5dcc11830(&local_458,local_458);
                }
                if (fVar28 <= fVar27 && fVar27 != fVar26) {
                  FUN_1e5dcc0eac0(&local_3e8);
                  fVar30 = (float)local_3c0;
                  fVar31 = (float)((ulonglong)local_3c0 >> 0x20);
                  fVar26 = (float)local_3b8;
                  fVar28 = (float)(local_3b8 >> 0x20);
                }
                else {
                  local_438 = 0;
                  pfVar16 = (float *)FUN_1e5dcc07470(param_2,local_338);
                  fVar1 = pfVar16[2];
                  fVar31 = fVar31 - pfVar16[1];
                  fVar30 = fVar30 - *pfVar16;
                  if (fVar30 * fVar30 + fVar31 * fVar31 < 0.0) {
                    FUN_1e5dd1695e0();
                  }
                  fVar26 = (float)FUN_1e5dd166610();
                  fVar26 = fVar26 * 57.295776;
                  fVar28 = (float)FUN_1e5dd166610();
                  fVar28 = fVar28 * 57.295776;
                  plVar17 = (longlong *)(**(code **)(*plVar11 + 0x20))(plVar11);
                  if (plVar17 == (longlong *)0x0) {
                    iVar25 = -1;
                  }
                  else {
                    iVar25 = (**(code **)(*plVar17 + 0x48))(plVar17);
                  }
                  if ((&DAT_1e5dd4593d9)[(longlong)iVar25 * 0x100] == '\0') {
                    local_448._8_8_ = 0xf;
                    local_448._0_8_ = 10;
                    local_458 = (char *)0x6f735f746967656c;
                    uStack_450 = 0x7472;
                    plVar17 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_270,&local_458);
                    iVar25 = *(int *)(*plVar17 + 0x30);
                    if (0xf < (ulonglong)local_448._8_8_) {
                      FUN_1e5dcc11830(&local_458,local_458);
                    }
                    if (iVar25 != 0) {
                      local_448._8_8_ = 0xf;
                      local_448._0_8_ = 10;
                      local_458 = (char *)0x6f735f746967656c;
                      uStack_450 = 0x7472;
                      plVar17 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_260,&local_458);
                      iVar25 = *(int *)(*plVar17 + 0x30);
                      if (0xf < (ulonglong)local_448._8_8_) {
                        FUN_1e5dcc11830(&local_458,local_458);
                      }
                      if (iVar25 == 1) {
                        pfVar16 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
                        pfVar18 = (float *)(**(code **)(*plVar11 + 0x48))(plVar11);
                        fVar27 = (*pfVar16 - *pfVar18) * (*pfVar16 - *pfVar18) +
                                 (pfVar16[1] - pfVar18[1]) * (pfVar16[1] - pfVar18[1]) +
                                 (pfVar16[2] - pfVar18[2]) * (pfVar16[2] - pfVar18[2]);
                        if (fVar27 < 0.0) {
                          fVar27 = (float)FUN_1e5dd1695e0();
                        }
                        else {
                          fVar27 = SQRT(fVar27);
                        }
                      }
                      else {
                        local_448._8_8_ = 0xf;
                        local_448._0_8_ = 10;
                        local_458 = (char *)0x6f735f746967656c;
                        uStack_450 = 0x7472;
                        plVar17 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_250,&local_458)
                        ;
                        iVar25 = *(int *)(*plVar17 + 0x30);
                        if (0xf < (ulonglong)local_448._8_8_) {
                          FUN_1e5dcc11830(&local_458,local_458);
                        }
                        if (iVar25 == 2) {
                          lVar23 = FUN_1e5dcc06cb0(plVar11,"m_iHealth");
                          if (lVar23 == 0) {
                            iVar25 = 0;
                          }
                          else {
                            iVar25 = *(int *)(lVar23 + (longlong)plVar11);
                          }
                        }
                        else {
                          local_448._8_8_ = 0xf;
                          local_448._0_8_ = 10;
                          local_458 = (char *)0x6f735f746967656c;
                          uStack_450 = 0x7472;
                          plVar17 = (longlong *)
                                    FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_328,&local_458);
                          iVar25 = *(int *)(*plVar17 + 0x30);
                          if (0xf < (ulonglong)local_448._8_8_) {
                            FUN_1e5dcc11830(&local_458,local_458);
                          }
                          fVar27 = 0.0;
                          if (iVar25 != 3) goto LAB_1e5dcc0c5af;
                          iVar25 = FUN_1e5dd0c241c();
                          iVar25 = iVar25 % 100 + 1;
                        }
                        fVar27 = (float)iVar25;
                      }
                    }
                  }
                  else {
                    fVar27 = -1.0;
                  }
LAB_1e5dcc0c5af:
                  if (fVar32 <= fVar27) {
                    fVar30 = (float)local_3c0;
                    fVar31 = (float)((ulonglong)local_3c0 >> 0x20);
                    fVar26 = (float)local_3b8;
                    fVar28 = (float)(local_3b8 >> 0x20);
                  }
                  else {
                    local_3c0 = CONCAT44(fVar31,fVar30);
                    local_3b8 = CONCAT44(fVar28,fVar26);
                    local_3c4 = 0;
                    fVar32 = fVar27;
                    local_428 = plVar11;
                    local_3c8 = fVar29 - fVar1;
                  }
                  FUN_1e5dcc0eac0(&local_3e8);
                }
              }
              goto LAB_1e5dcc0c674;
            }
          }
          FUN_1e5dcc0eac0(&local_3e8);
          param_2 = local_res10;
        }
      }
    }
LAB_1e5dcc0c674:
    local_408 = local_408 + 1;
  } while( true );
}

