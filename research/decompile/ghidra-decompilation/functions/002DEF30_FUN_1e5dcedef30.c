/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcedef30
 * RVA: 0x2DEF30
 * Ghidra symbol: FUN_1e5dcedef30
 * Signature: undefined FUN_1e5dcedef30(void)
 */

void FUN_1e5dcedef30(undefined8 *param_1)

{
  int *piVar1;
  float fVar2;
  double dVar3;
  undefined *puVar4;
  longlong *plVar5;
  float fVar6;
  char cVar7;
  char cVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  longlong *plVar14;
  longlong lVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  longlong lVar18;
  int iVar19;
  float *pfVar20;
  longlong lVar21;
  longlong *plVar22;
  undefined8 ******ppppppuVar23;
  undefined8 ******ppppppuVar24;
  float *pfVar25;
  undefined8 ******ppppppuVar26;
  longlong lVar27;
  uint uVar28;
  uint uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  char *pcVar32;
  char ******ppppppcVar33;
  char ******ppppppcVar34;
  undefined8 *****pppppuVar35;
  ulonglong uVar36;
  undefined8 *puVar37;
  ulonglong uVar38;
  char *pcVar39;
  char ******ppppppcVar40;
  bool bVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined8 local_res8;
  int local_res10;
  undefined *local_res20;
  ulonglong uVar51;
  undefined4 *puVar52;
  ulonglong in_stack_fffffffffffffb70;
  undefined8 **ppuVar54;
  undefined1 *puVar55;
  ulonglong in_stack_fffffffffffffb78;
  undefined1 *puVar56;
  undefined8 uVar57;
  undefined8 ******ppppppuVar58;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  float fStack_45c;
  undefined1 local_458 [16];
  undefined8 local_448;
  ulonglong uStack_440;
  undefined8 *****local_438;
  undefined8 uStack_430;
  ulonglong local_428;
  ulonglong local_420;
  uint local_418;
  float local_414;
  longlong local_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 *local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  ulonglong local_3d8;
  ulonglong uStack_3d0;
  char *****local_3c8;
  undefined8 ****ppppuStack_3c0;
  undefined1 local_3b8 [16];
  uint local_3a8;
  float local_3a4;
  ulonglong local_3a0;
  undefined4 local_398;
  undefined4 local_394;
  undefined8 local_390;
  undefined1 local_388 [15];
  undefined1 local_379;
  undefined8 local_378;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  longlong *local_358;
  undefined8 uStack_350;
  ulonglong local_338;
  undefined8 *****local_330;
  undefined8 uStack_328;
  ulonglong local_320;
  ulonglong uStack_318;
  undefined1 local_310 [24];
  undefined8 *****local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  ulonglong uStack_290;
  undefined8 local_270;
  char local_268 [24];
  undefined1 local_250 [24];
  undefined1 local_238 [128];
  undefined4 local_1b8;
  char local_10c;
  undefined4 uVar53;
  
  local_3a8 = 0;
  local_448 = 4;
  uStack_440 = 0xf;
  local_458._4_12_ = ZEXT412(0);
  local_458._0_5_ = 0x656e6f6e;
  lVar18 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar18 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
    pfVar20 = (float *)(lVar18 + 0x254);
  }
  else {
    pfVar20 = (float *)(lVar18 + 0x224);
  }
  local_res8 = param_1;
  FUN_1e5dce93ed0("players",
                  CONCAT44(*pfVar20 - *(float *)(lVar18 + 0x104),
                           (*(float *)(lVar18 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  cVar7 = FUN_1e5dcdd8710("PlayerListPopup");
  if (cVar7 != '\0') {
    local_res8 = &local_2a8;
    local_270 = 0;
    local_458 = ZEXT816(0);
    local_448 = 0;
    uStack_440 = 0;
    pcVar13 = (char *)FUN_1e5dcc108e0(0x20);
    local_448 = 0x1a;
    uStack_440 = 0x1f;
    builtin_strncpy(pcVar13,"playerlist_show_steam_name",0x1b);
    local_458._0_8_ = pcVar13;
    plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_3f8,local_458);
    in_stack_fffffffffffffb78 = in_stack_fffffffffffffb78 & 0xffffffffffffff00;
    FUN_1e5dce0a810("display steam name",*plVar14 + 0x30,0,0,&local_2a8,0,in_stack_fffffffffffffb78)
    ;
    FUN_1e5dcc10ce0(local_458);
    local_res8 = &local_2a8;
    local_270 = 0;
    local_458 = ZEXT816(0);
    local_448 = 0;
    uStack_440 = 0;
    pcVar13 = (char *)FUN_1e5dcc108e0(0x20);
    local_448 = 0x1a;
    uStack_440 = 0x1f;
    builtin_strncpy(pcVar13,"playerlist_highlight_staff",0x1b);
    local_458._0_8_ = pcVar13;
    plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_3f8,local_458);
    in_stack_fffffffffffffb70 = 0;
    FUN_1e5dce0a810("highlight staff",*plVar14 + 0x30,0,0,&local_2a8,0,
                    in_stack_fffffffffffffb78 & 0xffffffffffffff00);
    FUN_1e5dcc10ce0(local_458);
    FUN_1e5dcdd6870();
    local_458 = ZEXT816(0);
    local_448 = 0;
    uStack_440 = 0;
    pcVar13 = (char *)FUN_1e5dcc108e0(0x30);
    local_458._0_8_ = pcVar13;
    local_448 = 0x20;
    uStack_440 = 0x2f;
    builtin_strncpy(pcVar13,"playerlist_highlight_staff_color",0x21);
    plVar14 = (longlong *)FUN_1e5dcc200c0();
    FUN_1e5dce18620("##staff color",*plVar14 + 0x30);
    if (0xf < uStack_440) {
      if ((0xfff < uStack_440 + 1) &&
         (0x1f < (local_458._0_8_ - *(longlong *)(local_458._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_458 = ZEXT816(0);
    local_448 = 0;
    uStack_440 = 0;
    pcVar13 = (char *)FUN_1e5dcc108e0(0x20);
    local_458._0_8_ = pcVar13;
    local_448 = 0x18;
    uStack_440 = 0x1f;
    builtin_strncpy(pcVar13,"playerlist_secretservice",0x19);
    plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_3f8,local_458);
    FUN_1e5dce08800("secretservice user",*plVar14 + 0x30);
    FUN_1e5dcc10ce0(local_458);
    FUN_1e5dcdd6870();
    local_458 = ZEXT816(0);
    local_448 = 0;
    uStack_440 = 0;
    pcVar13 = (char *)FUN_1e5dcc108e0(0x20);
    local_458._0_8_ = pcVar13;
    local_448 = 0x1e;
    uStack_440 = 0x1f;
    builtin_strncpy(pcVar13,"playerlist_secretservice_color",0x1f);
    plVar14 = (longlong *)FUN_1e5dcc200c0(0x6c6f635f,&local_3f8,local_458);
    FUN_1e5dce18620("##playerlist color",*plVar14 + 0x30,0xb0006e2);
    if (0xf < uStack_440) {
      FUN_1e5dcc11830(local_458,local_458._0_8_);
    }
    FUN_1e5dcdd8650();
  }
  cVar7 = FUN_1e5dcdd4530(1);
  if ((cVar7 != '\0') && (cVar7 = FUN_1e5dcdd3420(1), cVar7 != '\0')) {
    FUN_1e5dcdd7e80("PlayerListPopup");
  }
  local_res8 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  local_res8 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 4.0,DAT_1e5dd2faa50 * 7.0);
  FUN_1e5dcdc7ac0(0xb,&local_res8);
  FUN_1e5dcdc7a40(0xc,*(float *)(DAT_1e5dd3ea8c8 + 0x3934) * 0.9);
  local_res8 = (undefined8 *)0x0;
  puVar37 = &local_res8;
  FUN_1e5dce150e0("##playerlist_filter","search...",&DAT_1e5dd76ef48,0x18,puVar37,
                  in_stack_fffffffffffffb70 & 0xffffffff00000000,0,0);
  uVar53 = (undefined4)((ulonglong)puVar37 >> 0x20);
  FUN_1e5dcdc7b50(3);
  uVar10 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  lVar15 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar10);
  local_468 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a84);
  uStack_464 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a88);
  uStack_460 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c);
  fStack_45c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.12;
  uVar10 = FUN_1e5dcdc7170(&local_468);
  FUN_1e5dcdc77f0(5,uVar10);
  local_res8 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(2,&local_res8);
  lVar27 = DAT_1e5dd3ea8c8;
  lVar18 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar18 + 0x1a8) != 0) ||
     (pfVar20 = (float *)(lVar18 + 0x254), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar20 = (float *)(lVar18 + 0x224);
  }
  local_res8 = (undefined8 *)((ulonglong)(uint)(*pfVar20 - *(float *)(lVar18 + 0x104)) << 0x20);
  *(undefined1 *)(lVar18 + 0xb8) = 1;
  plVar14 = *(longlong **)(lVar27 + 0x4048);
  iVar11 = FUN_1e5dcdc6740("playerlist",0,
                           *(undefined4 *)(plVar14[0x1f] + -4 + (longlong)(int)plVar14[0x1e] * 4));
  if (*(int *)(*plVar14 + 0x4090) == iVar11) {
    FUN_1e5dcdde8a0(iVar11,0xb,"playerlist");
  }
  uVar51 = CONCAT44(uVar53,0x80);
  FUN_1e5dcdcd990("playerlist",iVar11,&local_res8,1,uVar51);
  FUN_1e5dcdc7b50(1);
  FUN_1e5dce88660();
  FUN_1e5dce88f50();
  local_468 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a64);
  uStack_464 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a68);
  uStack_460 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
  fStack_45c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.4;
  uVar10 = FUN_1e5dcdc7170(&local_468);
  FUN_1e5dcdc77f0(0x1f,uVar10);
  lVar18 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (*(char *)(lVar18 + 0xbb) == '\0') {
    iVar11 = *(int *)(lVar18 + 0x1b4);
    iVar19 = 2 - (uint)(iVar11 != 0);
    if (*(longlong *)(lVar18 + 0x1a8) != 0) {
      bVar41 = iVar11 != 0;
      iVar11 = -iVar11;
      iVar19 = 6 - (uint)bVar41;
    }
    FUN_1e5dce0cc40(iVar19,iVar11);
  }
  lVar21 = DAT_1e5dd3ea8c8;
  FUN_1e5dcdc79e0(1);
  local_3a4 = (float)(int)(DAT_1e5dd2faa50 * 24.0 + 0.5);
  fVar49 = (float)(int)(DAT_1e5dd2faa50 * 7.0 + 0.5);
  lVar18 = *(longlong *)(lVar21 + 0x3d78);
  fVar50 = (float)(int)(*(float *)(lVar21 + 0x3d80) + 0.5);
  lVar27 = *(longlong *)(lVar21 + 0x4048);
  fVar46 = *(float *)(lVar27 + 0x100);
  fVar48 = *(float *)(lVar27 + 0x104);
  if ((*(longlong *)(lVar27 + 0x1a8) == 0) && (*(longlong *)(lVar21 + 0x4de8) == 0)) {
    pfVar20 = (float *)(lVar27 + 0x250);
  }
  else {
    pfVar20 = (float *)(lVar27 + 0x220);
  }
  fVar2 = *pfVar20;
  local_res8 = (undefined8 *)
               CONCAT44((float)(int)(DAT_1e5dd2faa50 * 3.0 + 0.5) + fVar50,fVar2 - fVar46);
  local_414 = fVar49;
  local_410 = lVar18;
  FUN_1e5dce0ca60(&local_res8);
  lVar21 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  fVar47 = DAT_1e5dd2faa50;
  lVar27 = *(longlong *)(*(longlong *)(lVar21 + 0x4048) + 0x298);
  fVar48 = (float)(int)((float)(int)(DAT_1e5dd2faa50 + 0.5) + fVar48 + 0.5);
  local_468 = *(undefined4 *)(lVar21 + 0x39f4);
  uStack_464 = *(undefined4 *)(lVar21 + 0x39f8);
  uStack_460 = *(undefined4 *)(lVar21 + 0x39fc);
  fStack_45c = *(float *)(lVar21 + 0x3a00) * *(float *)(lVar21 + 0x38f0) * 0.88;
  uVar12 = FUN_1e5dcdc7170(&local_468);
  local_res8 = (undefined8 *)CONCAT44(fVar48,(float)(int)(fVar46 + fVar49 + 0.5));
  if ((uVar12 & 0xff000000) != 0) {
    lVar21 = lVar18;
    if (lVar18 == 0) {
      lVar21 = *(longlong *)(*(longlong *)(lVar27 + 0x38) + 8);
    }
    local_3f8 = *(undefined8 **)(lVar27 + 0x88);
    uStack_3f0 = *(undefined8 *)(lVar27 + 0x90);
    uVar51 = CONCAT44((int)(uVar51 >> 0x20),uVar12);
    FUN_1e5dcdff2d0(lVar21,lVar27,uVar12,&local_res8,uVar51,&local_3f8,"user id","",0,0);
    lVar21 = DAT_1e5dd3ea8c8;
    fVar47 = DAT_1e5dd2faa50;
  }
  local_468 = *(undefined4 *)(lVar21 + 0x39f4);
  uStack_464 = *(undefined4 *)(lVar21 + 0x39f8);
  uStack_460 = *(undefined4 *)(lVar21 + 0x39fc);
  fStack_45c = *(float *)(lVar21 + 0x3a00) * *(float *)(lVar21 + 0x38f0) * 0.88;
  uVar12 = FUN_1e5dcdc7170(&local_468);
  local_res8 = (undefined8 *)
               CONCAT44(fVar48,(float)(int)((float)(int)(fVar47 * 52.0 + 0.5) + fVar46 + 0.5));
  if ((uVar12 & 0xff000000) != 0) {
    if (lVar18 == 0) {
      lVar18 = *(longlong *)(*(longlong *)(lVar27 + 0x38) + 8);
    }
    local_3f8 = *(undefined8 **)(lVar27 + 0x88);
    uStack_3f0 = *(undefined8 *)(lVar27 + 0x90);
    uVar51 = CONCAT44((int)(uVar51 >> 0x20),uVar12);
    FUN_1e5dcdff2d0(lVar18,lVar27,uVar12,&local_res8,uVar51,&local_3f8,&DAT_1e5dd25fd30,
                    &DAT_1e5dd25fd34,0,0);
    lVar21 = DAT_1e5dd3ea8c8;
    fVar47 = DAT_1e5dd2faa50;
  }
  lVar18 = local_410;
  uVar51 = uVar51 & 0xffffffff00000000;
  pfVar20 = (float *)FUN_1e5dcdff070(local_410,&local_res8);
  fVar49 = *pfVar20;
  ppuVar54 = (undefined8 **)&DAT_1e5dd25ff9c;
  uVar51 = uVar51 & 0xffffffff00000000;
  pfVar20 = (float *)FUN_1e5dcdff070(lVar18,&local_res8);
  fVar46 = (float)(int)(((((fVar2 - fVar46) + fVar46) - (float)(int)(*pfVar20 + 0.5)) - local_414) +
                       0.5);
  local_468 = *(undefined4 *)(lVar21 + 0x39f4);
  uStack_464 = *(undefined4 *)(lVar21 + 0x39f8);
  uStack_460 = *(undefined4 *)(lVar21 + 0x39fc);
  fStack_45c = *(float *)(lVar21 + 0x3a00) * *(float *)(lVar21 + 0x38f0) * 0.88;
  uVar12 = FUN_1e5dcdc7170(&local_468);
  local_res8 = (undefined8 *)
               CONCAT44(fVar48,(float)(int)(((fVar46 - (float)(int)(fVar47 * 12.0 + 0.5)) -
                                            (float)(int)(fVar49 + 0.5)) + 0.5));
  if ((uVar12 & 0xff000000) != 0) {
    lVar21 = lVar18;
    if (lVar18 == 0) {
      lVar21 = *(longlong *)(*(longlong *)(lVar27 + 0x38) + 8);
    }
    local_3f8 = *(undefined8 **)(lVar27 + 0x88);
    uStack_3f0 = *(undefined8 *)(lVar27 + 0x90);
    ppuVar54 = &local_3f8;
    uVar51 = CONCAT44((int)(uVar51 >> 0x20),uVar12);
    FUN_1e5dcdff2d0(lVar21,lVar27,uVar12,&local_res8,uVar51,ppuVar54,&DAT_1e5dd263c3c,0x1e5dd263c3f,
                    0,0);
    lVar21 = DAT_1e5dd3ea8c8;
  }
  local_468 = *(undefined4 *)(lVar21 + 0x39f4);
  uStack_464 = *(undefined4 *)(lVar21 + 0x39f8);
  uStack_460 = *(undefined4 *)(lVar21 + 0x39fc);
  fStack_45c = *(float *)(lVar21 + 0x3a00) * *(float *)(lVar21 + 0x38f0) * 0.88;
  uVar12 = FUN_1e5dcdc7170(&local_468);
  local_res8 = (undefined8 *)CONCAT44(fVar48,fVar46);
  if ((uVar12 & 0xff000000) != 0) {
    if (lVar18 == 0) {
      lVar18 = *(longlong *)(*(longlong *)(lVar27 + 0x38) + 8);
    }
    local_3f8 = *(undefined8 **)(lVar27 + 0x88);
    uStack_3f0 = *(undefined8 *)(lVar27 + 0x90);
    ppuVar54 = &local_3f8;
    uVar51 = CONCAT44((int)(uVar51 >> 0x20),uVar12);
    FUN_1e5dcdff2d0(lVar18,lVar27,uVar12,&local_res8,uVar51,ppuVar54,&DAT_1e5dd25ff9c,
                    &DAT_1e5dd25ff9e,0,0);
    lVar21 = DAT_1e5dd3ea8c8;
  }
  local_468 = *(undefined4 *)(lVar21 + 0x3a64);
  uStack_464 = *(undefined4 *)(lVar21 + 0x3a68);
  uStack_460 = *(undefined4 *)(lVar21 + 0x3a6c);
  fStack_45c = *(float *)(lVar21 + 0x3a70) * *(float *)(lVar21 + 0x38f0) * 0.25;
  uVar10 = FUN_1e5dcdc7170(&local_468);
  FUN_1e5dcdc77f0(0x1f,uVar10);
  lVar18 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (*(char *)(lVar18 + 0xbb) == '\0') {
    iVar11 = *(int *)(lVar18 + 0x1b4);
    iVar19 = 2 - (uint)(iVar11 != 0);
    if (*(longlong *)(lVar18 + 0x1a8) != 0) {
      bVar41 = iVar11 != 0;
      iVar11 = -iVar11;
      iVar19 = 6 - (uint)bVar41;
    }
    FUN_1e5dce0cc40(iVar19,iVar11);
  }
  FUN_1e5dcdc79e0(1);
  if ((((DAT_1e5dd3ea8a0 == (longlong *)0x0) ||
       (cVar7 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))(), cVar7 == '\0')) || (lVar15 == 0)) ||
     ((DAT_1e5dd43e2b0 == 0 || (DAT_1e5dd3ea8b8 == 0)))) {
    DAT_1e5dd3b5390 = 0xffffffff;
  }
  else {
    iVar11 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    uVar36 = (ulonglong)iVar11;
    local_res10 = 0;
    uVar31 = uVar36;
    local_3a0 = uVar36;
    do {
      uVar12 = 0;
      local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
      local_338 = 0;
      iVar11 = local_res10;
      if (-1 < *(int *)(DAT_1e5dd3ea8b8 + 0x1c)) {
        do {
          uVar38 = local_338;
          uVar30 = 0;
          if (iVar11 == 0) {
            if (local_338 == uVar36) {
LAB_1e5dcedfe89:
              if (0xff < uVar12) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc15010();
              }
              puVar37 = (undefined8 *)(local_338 * 0x100);
              ppppppuVar26 = (undefined8 ******)(&DAT_1e5dd459300 + local_338 * 0x20);
              iVar19 = (&DAT_1e5dd4593d4)[local_338 * 0x40];
              local_408 = puVar37;
              local_2f8 = ppppppuVar26;
              if (0 < iVar19) {
                if (((&DAT_1e5dd4593db)[(longlong)puVar37] == '\0') && (iVar19 != (int)uVar31)) {
                  cVar7 = '\0';
                }
                else {
                  cVar7 = '\x01';
                }
                cVar8 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x40))(DAT_1e5dd3ea8a8,iVar19,local_238);
                if (cVar8 != '\0') {
                  dVar3 = *(double *)(DAT_1e5dd3ea8b8 + 0x10);
                  uVar36 = (&DAT_1e5dd4593dc)[uVar38 * 0x20];
                  FUN_1e5dcc29070(&DAT_1e5dd2fa9f0);
                  plVar14 = (longlong *)DAT_1e5dd769da0[1];
                  cVar8 = *(char *)((longlong)plVar14 + 0x19);
                  plVar17 = DAT_1e5dd769da0;
                  while (cVar8 == '\0') {
                    plVar22 = plVar14;
                    if ((ulonglong)plVar14[4] < uVar36) {
                      plVar14 = plVar14 + 2;
                      plVar22 = plVar17;
                    }
                    plVar14 = (longlong *)*plVar14;
                    plVar17 = plVar22;
                    cVar8 = *(char *)((longlong)plVar14 + 0x19);
                  }
                  if ((*(char *)((longlong)plVar17 + 0x19) != '\0') ||
                     (uVar36 < (ulonglong)plVar17[4])) {
                    plVar17 = DAT_1e5dd769da0;
                  }
                  if ((plVar17 == DAT_1e5dd769da0) || ((double)plVar17[5] <= dVar3)) {
                    uVar57 = FUN_1e5dd0a02d0(&DAT_1e5dd2fa9f0);
                    uVar57 = FUN_1e5dcdee550(uVar57,(&DAT_1e5dd4593dc)[uVar38 * 0x20]);
                    FUN_1e5dce91b10((&DAT_1e5dd4593dc)[uVar38 * 0x20],uVar57);
                    dVar3 = *(double *)(DAT_1e5dd3ea8b8 + 0x10);
                    uVar36 = (&DAT_1e5dd4593dc)[uVar38 * 0x20];
                    local_res20 = &DAT_1e5dd2fa9f0;
                    FUN_1e5dcc29070(&DAT_1e5dd2fa9f0);
                    plVar22 = DAT_1e5dd769da0;
                    plVar14 = (longlong *)DAT_1e5dd769da0[1];
                    uStack_350 = uStack_350 & 0xffffffff00000000;
                    cVar8 = *(char *)((longlong)plVar14 + 0x19);
                    local_358 = plVar14;
                    plVar17 = DAT_1e5dd769da0;
                    while (plVar5 = plVar14, cVar8 == '\0') {
                      uStack_350._4_4_ = (uint)(uStack_350 >> 0x20);
                      if ((ulonglong)plVar5[4] < uVar36) {
                        uStack_350 = (ulonglong)uStack_350._4_4_ << 0x20;
                        plVar14 = plVar5 + 2;
                      }
                      else {
                        uStack_350 = CONCAT44(uStack_350._4_4_,1);
                        plVar14 = plVar5;
                        plVar17 = plVar5;
                      }
                      cVar8 = *(char *)(*plVar14 + 0x19);
                      plVar14 = (longlong *)*plVar14;
                      local_358 = plVar5;
                    }
                    if ((*(char *)((longlong)plVar17 + 0x19) != '\0') ||
                       (uVar36 < (ulonglong)plVar17[4])) {
                      if (DAT_1e5dd769da8 == 0x555555555555555) {
                    /* WARNING: Subroutine does not return */
                        FUN_1e5dcc2d740();
                      }
                      local_3f8 = &DAT_1e5dd769da0;
                      uStack_3f0 = 0;
                      puVar16 = (undefined8 *)FUN_1e5dd09bee4(0x30);
                      puVar16[4] = uVar36;
                      puVar16[5] = 0;
                      *puVar16 = plVar22;
                      puVar16[1] = plVar22;
                      puVar16[2] = plVar22;
                      *(undefined2 *)(puVar16 + 3) = 0;
                      uStack_3f0 = 0;
                      plVar17 = (longlong *)FUN_1e5dcc2e560(&DAT_1e5dd769da0,&local_358,puVar16);
                    }
                    plVar17[5] = (longlong)(dVar3 + 2.0);
                    FUN_1e5dd0a02d0(&DAT_1e5dd2fa9f0);
                    ppppppuVar26 = (undefined8 ******)local_2f8;
                  }
                  else {
                    FUN_1e5dd0a02d0(&DAT_1e5dd2fa9f0);
                  }
                  uVar36 = (&DAT_1e5dd4593dc)[uVar38 * 0x20];
                  FUN_1e5dcc29070(&DAT_1e5dd2fa9f0);
                  plVar14 = (longlong *)DAT_1e5dd769db0[1];
                  cVar8 = *(char *)((longlong)plVar14 + 0x19);
                  plVar17 = DAT_1e5dd769db0;
                  while (cVar8 == '\0') {
                    plVar22 = plVar14;
                    if ((ulonglong)plVar14[4] < uVar36) {
                      plVar14 = plVar14 + 2;
                      plVar22 = plVar17;
                    }
                    plVar14 = (longlong *)*plVar14;
                    plVar17 = plVar22;
                    cVar8 = *(char *)((longlong)plVar14 + 0x19);
                  }
                  if ((*(char *)((longlong)plVar17 + 0x19) != '\0') ||
                     (uVar36 < (ulonglong)plVar17[4])) {
                    plVar17 = DAT_1e5dd769db0;
                  }
                  if (plVar17 == DAT_1e5dd769db0) {
                    local_358 = (longlong *)0x0;
                  }
                  else {
                    local_358 = (longlong *)plVar17[5];
                  }
                  FUN_1e5dd0a02d0(&DAT_1e5dd2fa9f0);
                  uStack_328 = 0;
                  local_320 = 0;
                  uStack_318 = 0xf;
                  local_330 = (undefined8 ******)0x0;
                  local_2a8 = (char *)0x0;
                  uStack_2a0 = 0;
                  local_298 = 0;
                  uStack_290 = 0;
                  local_2a8 = (char *)FUN_1e5dcc108e0(0x20);
                  local_298 = 0x1a;
                  uStack_290 = 0x1f;
                  builtin_strncpy(local_2a8,"playerlist_show_steam_name",0x1b);
                  plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_458,&local_2a8);
                  cVar8 = *(char *)(*plVar14 + 0x30);
                  if (0xf < uStack_290) {
                    FUN_1e5dcc11830(&local_2a8,local_2a8);
                  }
                  if (cVar8 == '\0') {
                    ppppppuVar24 = ppppppuVar26 + 4;
                    if (&local_330 != ppppppuVar24) {
                      pppppuVar35 = ppppppuVar26[6];
                      if ((undefined8 *****)0xf < ppppppuVar26[7]) {
                        ppppppuVar24 = (undefined8 ******)*ppppppuVar24;
                      }
                      goto LAB_1e5dcee0206;
                    }
                  }
                  else if (&local_330 != ppppppuVar26) {
                    ppppppuVar24 = ppppppuVar26;
                    if (0xf < (ulonglong)(&DAT_1e5dd459318)[uVar38 * 0x20]) {
                      ppppppuVar24 = (undefined8 ******)*ppppppuVar26;
                    }
                    pppppuVar35 = ppppppuVar26[2];
LAB_1e5dcee0206:
                    FUN_1e5dcc2a700(&local_330,ppppppuVar24,pppppuVar35);
                  }
                  if (cVar7 != '\0') {
                    FUN_1e5dcc2a7f0(&local_330," (you)",6);
                  }
                  local_438 = (undefined8 ******)0x0;
                  uStack_430 = 0;
                  local_428 = 0;
                  local_420 = 0;
                  uVar36 = 0x1c;
                  if (local_320 < 0x1c) {
                    uVar36 = local_320;
                  }
                  ppppppuVar26 = &local_330;
                  if (0xf < uStack_318) {
                    ppppppuVar26 = (undefined8 ******)local_330;
                  }
                  FUN_1e5dcc0ca90(&local_438,ppppppuVar26,uVar36);
                  local_3a8 = local_3a8 | 1;
                  uVar36 = uVar30;
                  while( true ) {
                    ppppppuVar26 = &local_438;
                    if (0xf < local_420) {
                      ppppppuVar26 = (undefined8 ******)local_438;
                    }
                    if (((local_428 <= uVar36) ||
                        (lVar27 = local_428 + (longlong)ppppppuVar26,
                        lVar18 = thunk_FUN_1e5dd09e670((longlong)ppppppuVar26 + uVar36,lVar27,10),
                        lVar18 == lVar27)) ||
                       (lVar18 = lVar18 - (longlong)ppppppuVar26, lVar18 == -1)) break;
                    uVar51 = 0;
                    FUN_1e5dcd2caa0(&local_438,lVar18,1,&DAT_1e5dd27f764,2);
                    uVar36 = lVar18 + 2;
                  }
                  while( true ) {
                    ppppppuVar26 = &local_438;
                    if (0xf < local_420) {
                      ppppppuVar26 = (undefined8 ******)local_438;
                    }
                    if (((local_428 <= uVar30) ||
                        (lVar27 = local_428 + (longlong)ppppppuVar26,
                        lVar18 = thunk_FUN_1e5dd09e670((longlong)ppppppuVar26 + uVar30,lVar27,9),
                        lVar18 == lVar27)) ||
                       (lVar18 = lVar18 - (longlong)ppppppuVar26, lVar18 == -1)) break;
                    uVar51 = 0;
                    FUN_1e5dcd2caa0(&local_438,lVar18,1,&DAT_1e5dd27f760,2);
                    uVar30 = lVar18 + 2;
                  }
                  uVar36 = local_428;
                  local_3e8 = (char *)0x0;
                  uStack_3e0 = 0;
                  local_3d8 = 0;
                  uStack_3d0 = 0;
                  uVar31 = 0xffffffffffffffff;
                  do {
                    uVar30 = uVar31;
                    uVar31 = uVar30 + 1;
                  } while ((&DAT_1e5dd76ef49)[uVar30] != '\0');
                  if (0x7fffffffffffffff < uVar31) {
                    /* WARNING: Subroutine does not return */
                    FUN_1e5dcc05ce0();
                  }
                  if (uVar31 < 0x10) {
                    uStack_3d0 = 0xf;
                    local_3d8 = uVar31;
                    FUN_1e5dd16b4d0(&local_3e8,&DAT_1e5dd76ef48,uVar31);
                    *(undefined1 *)((longlong)&local_3e8 + uVar30 + 1) = 0;
                  }
                  else {
                    uVar36 = uVar31 | 0xf;
                    if (uVar36 < 0x8000000000000000) {
                      if (uVar36 < 0x16) {
                        uVar36 = 0x16;
                      }
                    }
                    else {
                      uVar36 = 0x7fffffffffffffff;
                    }
                    pcVar13 = (char *)FUN_1e5dcc108e0(uVar36 + 1);
                    local_3e8 = pcVar13;
                    local_3d8 = uVar31;
                    uStack_3d0 = uVar36;
                    FUN_1e5dd16b4d0(pcVar13,&DAT_1e5dd76ef48,uVar31);
                    pcVar13[uVar31] = '\0';
                    uVar36 = local_428;
                  }
                  pcVar13 = (char *)&local_3e8;
                  if (0xf < uStack_3d0) {
                    pcVar13 = local_3e8;
                  }
                  pcVar39 = pcVar13 + local_3d8;
                  pcVar32 = (char *)&local_3e8;
                  if (0xf < uStack_3d0) {
                    pcVar32 = local_3e8;
                  }
                  if (pcVar32 != pcVar39) {
                    lVar18 = (longlong)pcVar13 - (longlong)pcVar32;
                    do {
                      iVar11 = tolower((int)*pcVar32);
                      pcVar32[lVar18] = (char)iVar11;
                      pcVar32 = pcVar32 + 1;
                      uVar36 = local_428;
                    } while (pcVar32 != pcVar39);
                  }
                  local_3c8 = (char *****)0x0;
                  ppppuStack_3c0 = (undefined8 *****)0x0;
                  local_3b8 = ZEXT816(0);
                  ppppppuVar26 = &local_438;
                  if (0xf < local_420) {
                    ppppppuVar26 = (undefined8 ******)local_438;
                  }
                  if (0x7fffffffffffffff < uVar36) {
                    /* WARNING: Subroutine does not return */
                    FUN_1e5dcc05ce0();
                  }
                  if (uVar36 < 0x10) {
                    local_3b8._0_8_ = uVar36;
                    local_3b8._8_8_ = 0xf;
                    local_3c8 = (char *****)*ppppppuVar26;
                    ppppuStack_3c0 = ppppppuVar26[1];
                  }
                  else {
                    uVar31 = uVar36 | 0xf;
                    if (uVar31 < 0x8000000000000000) {
                      if (uVar31 < 0x16) {
                        uVar31 = 0x16;
                      }
                    }
                    else {
                      uVar31 = 0x7fffffffffffffff;
                    }
                    local_3c8 = (char *****)FUN_1e5dcc108e0(uVar31 + 1);
                    local_3b8._0_8_ = uVar36;
                    local_3b8._8_8_ = uVar31;
                    FUN_1e5dd16b4d0(local_3c8,ppppppuVar26,uVar36 + 1);
                  }
                  ppppppcVar34 = &local_3c8;
                  if (0xf < (ulonglong)local_3b8._8_8_) {
                    ppppppcVar34 = (char ******)local_3c8;
                  }
                  ppppppcVar40 = (char ******)((longlong)ppppppcVar34 + local_3b8._0_8_);
                  ppppppcVar33 = &local_3c8;
                  if (0xf < (ulonglong)local_3b8._8_8_) {
                    ppppppcVar33 = (char ******)local_3c8;
                  }
                  if (ppppppcVar33 != ppppppcVar40) {
                    lVar18 = (longlong)ppppppcVar34 - (longlong)ppppppcVar33;
                    do {
                      iVar11 = tolower((int)*(char *)ppppppcVar33);
                      *(char *)((longlong)ppppppcVar33 + lVar18) = (char)iVar11;
                      ppppppcVar33 = (char ******)((longlong)ppppppcVar33 + 1);
                    } while (ppppppcVar33 != ppppppcVar40);
                  }
                  if (local_3d8 != 0) {
                    pcVar13 = (char *)&local_3e8;
                    if (0xf < uStack_3d0) {
                      pcVar13 = local_3e8;
                    }
                    ppppppcVar34 = &local_3c8;
                    if (0xf < (ulonglong)local_3b8._8_8_) {
                      ppppppcVar34 = (char ******)local_3c8;
                    }
                    if ((((ulonglong)local_3b8._0_8_ < local_3d8) ||
                        (pcVar32 = (char *)((longlong)ppppppcVar34 + local_3b8._0_8_),
                        pcVar13 = (char *)thunk_FUN_1e5dd09f340
                                                    (ppppppcVar34,pcVar32,pcVar13,local_3d8),
                        pcVar13 == pcVar32)) || ((longlong)pcVar13 - (longlong)ppppppcVar34 == -1))
                    {
                      if (0xf < (ulonglong)local_3b8._8_8_) {
                        ppppppcVar34 = (char ******)local_3c8;
                        if ((0xfff < local_3b8._8_8_ + 1) &&
                           (ppppppcVar34 = (char ******)local_3c8[-1],
                           (char *)0x1f <
                           (char *)((longlong)local_3c8 + (-8 - (longlong)ppppppcVar34))))
                        goto LAB_1e5dcee170a;
                        thunk_FUN_1e5dcd2e250(ppppppcVar34);
                      }
                      local_3b8 = ZEXT816(0xf) << 0x40;
                      local_3c8 = (char *****)((ulonglong)local_3c8 & 0xffffffffffffff00);
                      if (0xf < uStack_3d0) {
                        if ((0xfff < uStack_3d0 + 1) &&
                           ((char *)0x1f < local_3e8 + (-8 - *(longlong *)(local_3e8 + -8))))
                        goto LAB_1e5dcee1723;
                        thunk_FUN_1e5dcd2e250();
                      }
                      local_3d8 = 0;
                      uStack_3d0 = 0xf;
                      local_3e8 = (char *)((ulonglong)local_3e8 & 0xffffffffffffff00);
                      if (0xf < local_420) {
                        if ((0xfff < local_420 + 1) &&
                           (0x1f < (ulonglong)((longlong)local_438 + (-8 - (longlong)local_438[-1]))
                           )) goto LAB_1e5dcee173c;
                        thunk_FUN_1e5dcd2e250();
                      }
                      local_428 = 0;
                      local_420 = 0xf;
                      local_438 = (undefined8 *****)((ulonglong)local_438 & 0xffffffffffffff00);
                      if (0xf < uStack_318) {
                        if ((0xfff < uStack_318 + 1) &&
                           (0x1f < (ulonglong)((longlong)local_330 + (-8 - (longlong)local_330[-1]))
                           )) goto LAB_1e5dcee1755;
                        thunk_FUN_1e5dcd2e250();
                      }
                      goto LAB_1e5dcee15ef;
                    }
                  }
                  if ((((local_10c == '\0') &&
                       (puVar4 = (undefined *)(&DAT_1e5dd4593dc)[uVar38 * 0x20],
                       DAT_1e5dd76c700 != 0)) && (DAT_1e5dd3ea8b8 != 0)) &&
                     (cVar8 = FUN_1e5dce885e0(puVar4), cVar8 == '\0')) {
                    local_res20 = puVar4;
                    FUN_1e5dce88c60(&local_res20);
                  }
                  uVar9 = FUN_1e5dcc291c0(&DAT_1e5dd76cbd0,(&DAT_1e5dd4593dc)[uVar38 * 0x20]);
                  local_res20 = (undefined *)CONCAT44(local_res20._4_4_,0xeffffff);
                  local_418 = 0xfff5eeeb;
                  uVar36 = CONCAT71((int7)((ulonglong)ppuVar54 >> 8),local_10c);
                  uVar57 = CONCAT71((int7)(uVar51 >> 8),(&DAT_1e5dd4593d9)[(longlong)puVar37]);
                  FUN_1e5dce89950(cVar7,uVar9,(&DAT_1e5dd4593da)[(longlong)puVar37],
                                  (&DAT_1e5dd4593d8)[(longlong)puVar37],uVar57,uVar36,&local_res20,
                                  &local_418);
                  uVar10 = (undefined4)((ulonglong)uVar57 >> 0x20);
                  FUN_1e5dcdd3b50((&DAT_1e5dd4593d4)[uVar38 * 0x40]);
                  fVar48 = local_3a4;
                  lVar15 = DAT_1e5dd3ea8c8;
                  lVar18 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
                  fVar46 = *(float *)(lVar18 + 0x104);
                  *(undefined1 *)(lVar18 + 0xb8) = 1;
                  lVar27 = *(longlong *)(lVar15 + 0x4048);
                  *(float *)(lVar27 + 0x100) = (float)(int)(*(float *)(lVar18 + 0x100) + 0.5);
                  *(float *)(lVar27 + 0x104) = (float)(int)(fVar46 + 0.5);
                  *(undefined1 *)(lVar27 + 0x141) = 1;
                  lVar18 = *(longlong *)(lVar15 + 0x4048);
                  fVar46 = *(float *)(lVar18 + 0x100);
                  if ((*(longlong *)(lVar18 + 0x1a8) == 0) && (*(longlong *)(lVar15 + 0x4de8) == 0))
                  {
                    pfVar20 = (float *)(lVar18 + 0x250);
                  }
                  else {
                    pfVar20 = (float *)(lVar18 + 0x220);
                  }
                  local_2f0 = (float)(int)((*pfVar20 - fVar46) + 0.5);
                  local_2ec = local_3a4;
                  cVar7 = FUN_1e5dce095e0("##plrow",&local_2f0);
                  if (cVar7 != '\0') {
                    uVar12 = (&DAT_1e5dd4593d4)[uVar38 * 0x40];
                    if (DAT_1e5dd3b5390 == uVar12) {
                      DAT_1e5dd3b5390 = 0xffffffff;
                    }
                    else if (uVar12 < 0x100) {
                      DAT_1e5dd3b5390 = uVar12;
                    }
                  }
                  cVar7 = FUN_1e5dcdca450(0);
                  lVar27 = DAT_1e5dd3ea8c8;
                  local_378 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x49c4);
                  local_2a8 = *(char **)(DAT_1e5dd3ea8c8 + 0x49cc);
                  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
                  lVar18 = *(longlong *)(*(longlong *)(lVar27 + 0x4048) + 0x298);
                  fVar49 = *(float *)(lVar27 + 0x38f0);
                  uVar12 = (uint)local_res20;
                  if (fVar49 < 1.0) {
                    uVar12 = (int)(longlong)((float)((uint)local_res20 >> 0x18) * fVar49) << 0x18 |
                             (uint)local_res20 & 0xffffff;
                  }
                  puVar37 = (undefined8 *)(uVar36 & 0xffffffff00000000);
                  puVar52 = (undefined4 *)CONCAT44(uVar10,0x40400000);
                  FUN_1e5dcdf9fb0(lVar18,&local_378,&local_2a8,uVar12,puVar52,puVar37);
                  puVar16 = local_408;
                  uVar10 = (undefined4)((ulonglong)puVar37 >> 0x20);
                  fVar2 = local_378._4_4_;
                  fVar49 = (float)local_378;
                  fVar6 = local_2a8._4_4_;
                  fVar47 = (float)local_2a8;
                  if (DAT_1e5dd3b5390 == *(uint *)((longlong)&DAT_1e5dd4593d4 + (longlong)local_408)
                     ) {
                    if (*(float *)(DAT_1e5dd3ea8c8 + 0x38f0) < 1.0) {
                      uVar12 = (int)(longlong)(*(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 200.0) << 0x18
                      ;
                      uVar29 = uVar12 | 0xebdad2;
                      if (uVar12 == 0) goto LAB_1e5dcee0ab1;
                    }
                    else {
                      uVar29 = 0xc8ebdad2;
                    }
                    uVar53 = (undefined4)((ulonglong)puVar52 >> 0x20);
                    if ((*(byte *)(lVar18 + 0x30) & 1) == 0) {
                      local_2d8 = (float)local_2a8 - 0.49;
                      local_2d4 = local_2a8._4_4_ - 0.49;
                      local_2d0 = (float)local_378 + 0.5;
                      local_2cc = local_378._4_4_ + 0.5;
                      pfVar20 = &local_2d8;
                      pfVar25 = &local_2d0;
                    }
                    else {
                      local_2e8 = (float)local_2a8 - 0.5;
                      local_2e4 = local_2a8._4_4_ - 0.5;
                      local_2e0 = (float)local_378 + 0.5;
                      local_2dc = local_378._4_4_ + 0.5;
                      pfVar20 = &local_2e8;
                      pfVar25 = &local_2e0;
                    }
                    FUN_1e5dcdf9a50(lVar18,pfVar25,pfVar20);
                    puVar37 = (undefined8 *)CONCAT44(uVar10,0x3fa00000);
                    puVar52 = (undefined4 *)CONCAT44(uVar53,1);
                    FUN_1e5dcdf7b00(lVar18,*(undefined8 *)(lVar18 + 0x80),
                                    *(undefined4 *)(lVar18 + 0x78),uVar29,puVar52,puVar37);
                    *(undefined4 *)(lVar18 + 0x78) = 0;
                  }
LAB_1e5dcee0ab1:
                  FUN_1e5dcc2b4f0(local_268,0x14,&DAT_1e5dd264b58,local_1b8);
                  FUN_1e5dcc2b4f0(local_310,0x14,&DAT_1e5dd264b58,
                                  (int)*(float *)(&DAT_1e5dd4593d0 + (longlong)puVar16));
                  lVar27 = local_410;
                  uVar12 = local_418;
                  fVar48 = (float)(int)((fVar48 - fVar50) * 0.5 + fVar2 + 0.5);
                  uVar29 = local_418;
                  if (*(float *)(DAT_1e5dd3ea8c8 + 0x38f0) < 1.0) {
                    uVar29 = (int)(longlong)
                                  ((float)(local_418 >> 0x18) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0)
                                  ) << 0x18 | local_418 & 0xffffff;
                  }
                  local_2c8 = (float)(int)(fVar49 + local_414 + 0.5);
                  local_2c4 = fVar48;
                  if ((uVar29 & 0xff000000) != 0) {
                    lVar15 = -1;
                    do {
                      lVar21 = lVar15;
                      lVar15 = lVar21 + 1;
                    } while (local_268[lVar21 + 1] != '\0');
                    if (local_268 != local_268 + lVar21 + 1) {
                      lVar15 = local_410;
                      if (local_410 == 0) {
                        lVar15 = *(longlong *)(*(longlong *)(lVar18 + 0x38) + 8);
                      }
                      local_2a8 = *(char **)(lVar18 + 0x88);
                      uStack_2a0 = *(undefined8 *)(lVar18 + 0x90);
                      puVar37 = &local_2a8;
                      puVar52 = (undefined4 *)CONCAT44((int)((ulonglong)puVar52 >> 0x20),uVar29);
                      FUN_1e5dcdff2d0(lVar15,lVar18,DAT_1e5dd3ea8c8,&local_2c8,puVar52,puVar37,
                                      local_268,local_268 + lVar21 + 1,0,0);
                    }
                  }
                  plVar14 = local_358;
                  uVar10 = (undefined4)((ulonglong)puVar37 >> 0x20);
                  fVar42 = (float)(int)(DAT_1e5dd2faa50 * 18.0 + 0.5);
                  local_364 = (float)(int)((local_3a4 - fVar42) * 0.5 + fVar2 + 0.5);
                  local_368 = (float)(int)((float)(int)(DAT_1e5dd2faa50 * 46.0 + 0.5) + fVar49 + 0.5
                                          );
                  local_370 = local_368 + fVar42;
                  local_36c = local_364 + fVar42;
                  fVar42 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
                  if (local_358 == (longlong *)0x0) {
                    if (fVar42 < 1.0) {
                      uVar29 = (int)(longlong)(fVar42 * 255.0) << 0x18 | 0x3a3230;
                    }
                    else {
                      uVar29 = 0xff3a3230;
                    }
                    puVar52 = (undefined4 *)CONCAT44((int)((ulonglong)puVar52 >> 0x20),0x40000000);
                    FUN_1e5dcdf9fb0(lVar18,&local_368,&local_370,uVar29,puVar52,
                                    (ulonglong)puVar37 & 0xffffffff00000000);
                  }
                  else {
                    local_398 = 0x3f800000;
                    local_394 = 0x3f800000;
                    local_390 = 0;
                    if (fVar42 < 1.0) {
                      uVar29 = (int)(longlong)(fVar42 * 255.0) << 0x18;
                      uVar28 = uVar29 | 0xffffff;
                      lVar27 = local_410;
                      if (uVar29 == 0) goto LAB_1e5dcee0dba;
                    }
                    else {
                      uVar28 = 0xffffffff;
                    }
                    plVar17 = *(longlong **)(lVar18 + 0x98);
                    if (local_358 != plVar17) {
                      FUN_1e5dcdf77d0(lVar18,local_358);
                    }
                    FUN_1e5dcdf7890(lVar18,6,4);
                    puVar52 = &local_398;
                    FUN_1e5dcdf79b0(lVar18,&local_368,&local_370,&local_390,puVar52,
                                    CONCAT44(uVar10,uVar28));
                    lVar27 = local_410;
                    if (plVar14 != plVar17) {
                      iVar11 = *(int *)(lVar18 + 0x68);
                      iVar19 = iVar11 + -1;
                      *(int *)(lVar18 + 0x68) = iVar19;
                      if (iVar19 == 0) {
                        uVar57 = 0;
                      }
                      else {
                        uVar57 = *(undefined8 *)
                                  (*(longlong *)(lVar18 + 0x70) + -0x10 + (longlong)iVar11 * 8);
                      }
                      *(undefined8 *)(lVar18 + 0x98) = uVar57;
                      FUN_1e5dcdf7510(lVar18);
                      lVar27 = local_410;
                    }
                  }
LAB_1e5dcee0dba:
                  uVar36 = local_428;
                  fVar42 = DAT_1e5dd2faa50;
                  fVar49 = (float)(int)((float)(int)(DAT_1e5dd2faa50 * 70.0 + 0.5) + fVar49 + 0.5);
                  ppppppuVar26 = &local_438;
                  if (0xf < local_420) {
                    ppppppuVar26 = (undefined8 ******)local_438;
                  }
                  lVar15 = -1;
                  do {
                    lVar21 = lVar15;
                    lVar15 = lVar21 + 1;
                  } while (local_310[lVar21 + 1] != '\0');
                  puVar56 = local_310 + lVar21 + 1;
                  uVar57 = 0;
                  puVar55 = local_310;
                  uVar51 = (ulonglong)puVar52 & 0xffffffff00000000;
                  pfVar20 = (float *)FUN_1e5dcdff070(lVar27,local_250);
                  fVar47 = (float)(int)(((fVar47 - (float)(int)(*pfVar20 + 0.5)) - local_414) + 0.5)
                  ;
                  uVar29 = *(uint *)((longlong)&DAT_1e5dd4593d4 + (longlong)local_408);
                  if ((uVar29 < 0x80) &&
                     (fVar43 = *(float *)(&DAT_1e5dd43c680 + (longlong)(int)uVar29 * 0x38),
                     0x3f < *(int *)(&DAT_1e5dd43c684 + (longlong)(int)uVar29 * 0x38))) {
                    FUN_1e5dcc2b4f0(local_388,0x10,&DAT_1e5dd26f4d0,(double)fVar43,uVar51,puVar55,
                                    puVar56,uVar57);
                    if (2.0 <= fVar43) {
                      if (8.0 <= fVar43) {
                        uVar29 = 0xff5858ff;
                        if (fVar43 < 18.0) {
                          uVar29 = 0xff509bff;
                        }
                      }
                      else {
                        uVar29 = 0xff5fc8e6;
                      }
                    }
                    else {
                      uVar29 = 0xffbeaea8;
                    }
                  }
                  else {
                    strncpy(local_388,"-",0x10);
                    local_379 = 0;
                    uVar29 = 0xff8a7c76;
                  }
                  lVar27 = -1;
                  do {
                    lVar15 = lVar27;
                    lVar27 = lVar15 + 1;
                  } while (local_388[lVar15 + 1] != '\0');
                  ppppppuVar24 = (undefined8 ******)(local_388 + lVar15 + 1);
                  ppppppuVar58 = (undefined8 ******)0x0;
                  ppuVar54 = (undefined8 **)local_388;
                  uVar51 = uVar51 & 0xffffffff00000000;
                  pfVar20 = (float *)FUN_1e5dcdff070(local_410,&local_468);
                  lVar27 = local_410;
                  fVar45 = (float)(int)(((fVar47 - (float)(int)(fVar42 * 12.0 + 0.5)) -
                                        (float)(int)(*pfVar20 + 0.5)) + 0.5);
                  fVar42 = (float)(int)((fVar45 - (float)(int)(DAT_1e5dd2faa50 * 6.0 + 0.5)) + 0.5);
                  fVar43 = (float)(int)(fVar6 + 0.5);
                  fVar44 = (float)(int)(fVar49 + 0.5);
                  ppppppuVar23 = &local_438;
                  if (0xf < local_420) {
                    ppppppuVar23 = (undefined8 ******)local_438;
                  }
                  uVar28 = uVar12;
                  if (*(float *)(DAT_1e5dd3ea8c8 + 0x38f0) < 1.0) {
                    uVar28 = (int)(longlong)
                                  ((float)(uVar12 >> 0x18) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0))
                             << 0x18 | uVar12 & 0xffffff;
                  }
                  local_2c0 = fVar49;
                  local_2bc = fVar48;
                  ppppppuVar26 = (undefined8 ******)((longlong)ppppppuVar26 + uVar36);
                  if ((uVar28 & 0xff000000) != 0) {
                    if (ppppppuVar26 == (undefined8 ******)0x0) {
                      lVar15 = -1;
                      do {
                        lVar15 = lVar15 + 1;
                      } while (*(char *)((longlong)ppppppuVar23 + lVar15) != '\0');
                      ppppppuVar26 = (undefined8 ******)(lVar15 + (longlong)ppppppuVar23);
                    }
                    if (ppppppuVar23 != ppppppuVar26) {
                      lVar15 = local_410;
                      if (local_410 == 0) {
                        lVar15 = *(longlong *)(*(longlong *)(lVar18 + 0x38) + 8);
                      }
                      fVar49 = *(float *)(lVar18 + 0x88);
                      if (*(float *)(lVar18 + 0x88) <= fVar44) {
                        fVar49 = fVar44;
                      }
                      fVar44 = *(float *)(lVar18 + 0x8c);
                      if (*(float *)(lVar18 + 0x8c) <= (float)(int)(fVar2 + 0.5)) {
                        fVar44 = (float)(int)(fVar2 + 0.5);
                      }
                      local_408 = (undefined8 *)CONCAT44(fVar44,fVar49);
                      fVar49 = *(float *)(lVar18 + 0x90);
                      if (fVar42 <= *(float *)(lVar18 + 0x90)) {
                        fVar49 = fVar42;
                      }
                      fVar2 = *(float *)(lVar18 + 0x94);
                      if (fVar43 <= *(float *)(lVar18 + 0x94)) {
                        fVar2 = fVar43;
                      }
                      uStack_400 = CONCAT44(fVar2,fVar49);
                      ppuVar54 = (undefined8 **)&local_408;
                      uVar51 = CONCAT44((int)(uVar51 >> 0x20),uVar28);
                      FUN_1e5dcdff2d0(lVar15,lVar18,uVar28,&local_2c0,uVar51,ppuVar54,ppppppuVar23,
                                      ppppppuVar26,0,1);
                      ppppppuVar24 = ppppppuVar23;
                      ppppppuVar58 = ppppppuVar26;
                    }
                  }
                  if (*(float *)(DAT_1e5dd3ea8c8 + 0x38f0) < 1.0) {
                    uVar29 = (int)(longlong)
                                  ((float)(uVar29 >> 0x18) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0))
                             << 0x18 | uVar29 & 0xffffff;
                  }
                  local_2b8 = fVar45;
                  local_2b4 = fVar48;
                  if ((uVar29 & 0xff000000) != 0) {
                    lVar15 = -1;
                    do {
                      lVar21 = lVar15;
                      lVar15 = lVar21 + 1;
                    } while (local_388[lVar21 + 1] != '\0');
                    ppppppuVar26 = (undefined8 ******)(local_388 + lVar21 + 1);
                    if ((undefined8 ******)local_388 != ppppppuVar26) {
                      lVar15 = lVar27;
                      if (lVar27 == 0) {
                        lVar15 = *(longlong *)(*(longlong *)(lVar18 + 0x38) + 8);
                      }
                      local_408 = *(undefined8 **)(lVar18 + 0x88);
                      uStack_400 = *(undefined8 *)(lVar18 + 0x90);
                      ppppppuVar24 = (undefined8 ******)local_388;
                      ppuVar54 = (undefined8 **)&local_408;
                      uVar51 = CONCAT44((int)(uVar51 >> 0x20),uVar29);
                      FUN_1e5dcdff2d0(lVar15,lVar18);
                      ppppppuVar58 = ppppppuVar26;
                    }
                  }
                  if (*(float *)(DAT_1e5dd3ea8c8 + 0x38f0) < 1.0) {
                    uVar12 = (int)(longlong)
                                  ((float)(uVar12 >> 0x18) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0))
                             << 0x18 | uVar12 & 0xffffff;
                  }
                  local_2b0 = fVar47;
                  local_2ac = fVar48;
                  if ((uVar12 & 0xff000000) != 0) {
                    lVar15 = -1;
                    do {
                      lVar21 = lVar15;
                      lVar15 = lVar21 + 1;
                    } while (local_310[lVar21 + 1] != '\0');
                    ppppppuVar26 = (undefined8 ******)(local_310 + lVar21 + 1);
                    if ((undefined8 ******)local_310 != ppppppuVar26) {
                      if (lVar27 == 0) {
                        lVar27 = *(longlong *)(*(longlong *)(lVar18 + 0x38) + 8);
                      }
                      local_408 = *(undefined8 **)(lVar18 + 0x88);
                      uStack_400 = *(undefined8 *)(lVar18 + 0x90);
                      ppppppuVar24 = (undefined8 ******)local_310;
                      ppuVar54 = (undefined8 **)&local_408;
                      uVar51 = CONCAT44((int)(uVar51 >> 0x20),uVar12);
                      FUN_1e5dcdff2d0(lVar27,lVar18);
                      ppppppuVar58 = ppppppuVar26;
                    }
                  }
                  if (cVar7 != '\0') {
                    FUN_1e5dcdc7a40(3,DAT_1e5dd2faa50 * 5.0);
                    FUN_1e5dcdd7b70(0);
                    FUN_1e5dce89e00(local_2f8,local_238,local_358,uVar9,uVar51,ppuVar54,ppppppuVar24
                                    ,ppppppuVar58);
                    FUN_1e5dcdd2910();
                    FUN_1e5dcdc7b50(1);
                  }
                  lVar18 = DAT_1e5dd3ea8c8;
                  piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
                  *piVar1 = *piVar1 + -1;
                  *(undefined1 *)(*(longlong *)(lVar18 + 0x4048) + 0xb8) = 1;
                  lVar18 = *(longlong *)(lVar18 + 0x4048);
                  *(float *)(lVar18 + 0x100) = (float)(int)(fVar46 + 0.5);
                  *(float *)(lVar18 + 0x104) =
                       (float)(int)((float)(int)(DAT_1e5dd2faa50 * 2.0 + 0.5) + fVar6 + 0.5);
                  *(undefined1 *)(lVar18 + 0x141) = 1;
                  if (0xf < (ulonglong)local_3b8._8_8_) {
                    if ((0xfff < local_3b8._8_8_ + 1) &&
                       ((char *)0x1f <
                        (char *)((longlong)local_3c8 + (-8 - (longlong)local_3c8[-1])))) {
LAB_1e5dcee170a:
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250();
                  }
                  local_3b8 = ZEXT816(0xf) << 0x40;
                  local_3c8 = (char *****)((ulonglong)local_3c8 & 0xffffffffffffff00);
                  if (0xf < uStack_3d0) {
                    if ((0xfff < uStack_3d0 + 1) &&
                       ((char *)0x1f < local_3e8 + (-8 - *(longlong *)(local_3e8 + -8)))) {
LAB_1e5dcee1723:
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250();
                  }
                  local_3d8 = 0;
                  uStack_3d0 = 0xf;
                  local_3e8 = (char *)((ulonglong)local_3e8 & 0xffffffffffffff00);
                  if (0xf < local_420) {
                    if ((0xfff < local_420 + 1) &&
                       (0x1f < (ulonglong)((longlong)local_438 + (-8 - (longlong)local_438[-1])))) {
LAB_1e5dcee173c:
                      uStack_3d0 = 0xf;
                      local_3d8 = 0;
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250();
                  }
                  local_428 = 0;
                  local_420 = 0xf;
                  local_438 = (undefined8 *****)((ulonglong)local_438 & 0xffffffffffffff00);
                  uVar38 = local_338;
                  if (0xf < uStack_318) {
                    if ((0xfff < uStack_318 + 1) &&
                       (0x1f < (ulonglong)((longlong)local_330 + (-8 - (longlong)local_330[-1])))) {
LAB_1e5dcee1755:
                      local_420 = 0xf;
                      local_428 = 0;
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250();
                    uVar38 = local_338;
                  }
                }
LAB_1e5dcee15ef:
                uVar31 = local_3a0 & 0xffffffff;
                uVar36 = local_3a0;
                iVar11 = local_res10;
              }
              uVar12 = (uint)local_res8;
              local_338 = uVar38;
            }
          }
          else if (local_338 != uVar36) goto LAB_1e5dcedfe89;
          uVar12 = uVar12 + 1;
          local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,uVar12);
          local_338 = local_338 + 1;
        } while ((int)uVar12 <= *(int *)(DAT_1e5dd3ea8b8 + 0x1c));
      }
      local_res10 = iVar11 + 1;
    } while (local_res10 < 2);
  }
  FUN_1e5dcdcdc50();
  lVar18 = DAT_1e5dd3ea8c8;
  iVar11 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  if (0 < iVar11) {
    puVar37 = (undefined8 *)
              (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar11 * 0x14);
    uVar57 = puVar37[1];
    puVar16 = (undefined8 *)
              (DAT_1e5dd3ea8c8 + 0x39d4 +
              (longlong)
              *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar11 * 0x14) *
              0x10);
    *puVar16 = *puVar37;
    puVar16[1] = uVar57;
    *(int *)(lVar18 + 0x4a70) = *(int *)(lVar18 + 0x4a70) + -1;
  }
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

