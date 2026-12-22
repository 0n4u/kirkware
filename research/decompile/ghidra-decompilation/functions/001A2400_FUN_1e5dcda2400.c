/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda2400
 * RVA: 0x1A2400
 * Ghidra symbol: FUN_1e5dcda2400
 * Signature: undefined FUN_1e5dcda2400(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1e5dcda2400(longlong *param_1,float *param_2,undefined8 *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  float fVar7;
  char cVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_7d8;
  float local_7d0;
  float local_7c8;
  float local_7c4;
  float local_7c0;
  undefined8 local_7b8;
  undefined4 local_7b0;
  undefined8 local_7a8;
  undefined4 local_7a0;
  undefined2 local_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined8 uStack_770;
  ulonglong local_768;
  undefined4 local_760;
  float local_75c;
  undefined8 local_758;
  undefined4 local_750;
  undefined2 local_740;
  undefined **local_718;
  longlong *plStack_710;
  undefined8 local_708;
  ulonglong uStack_700;
  undefined8 local_6f8;
  undefined4 local_6f0;
  undefined **local_6e8;
  longlong *local_6e0;
  undefined4 local_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  ulonglong local_6a8;
  undefined4 local_6a0;
  undefined8 local_698;
  undefined4 local_690;
  undefined2 local_680;
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined4 local_638;
  int local_628;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined4 local_5c8;
  int local_5b8;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined4 local_558;
  int local_548;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined4 local_4e8;
  int local_4d8;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined4 local_478;
  int local_468;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined4 local_408;
  int local_3f8;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined4 local_398;
  int local_388;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined4 local_328;
  int local_318;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined4 local_2b8;
  int local_2a8;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined4 local_248;
  int local_238;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined4 local_1d8;
  int local_1c8;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  int local_158;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  int local_e8;
  
  iVar12 = 0;
  if (param_1 == (longlong *)0x0) {
    return 0xffffffff;
  }
  FUN_1e5dcdaf210(&DAT_1e5dd769b60);
  local_6f8 = *(undefined8 *)param_2;
  cVar8 = (**(code **)(*param_1 + 0x418))(param_1);
  if (cVar8 == '\0') {
    iVar11 = -1;
  }
  else {
    local_6c8 = 0;
    uStack_6c0 = 0;
    local_6b8 = 0;
    uStack_6b0 = 0;
    local_6a8 = local_6a8 & 0xffffffff00000000;
    local_718 = &PTR_LAB_1e5dd243970;
    uStack_700 = uStack_700 & 0xffffffff00000000;
    local_768 = 0;
    local_760 = 0;
    local_758 = 0;
    local_750 = 0;
    fVar17 = param_2[2];
    fVar15 = (float)local_6f8;
    fVar13 = local_6f8._4_4_;
    local_788 = local_6f8;
    uStack_780 = CONCAT44(uStack_780._4_4_,fVar17 + 40.0);
    local_778 = CONCAT44(local_6f8._4_4_ - local_6f8._4_4_,(float)local_6f8 - (float)local_6f8);
    uStack_770 = CONCAT44(uStack_770._4_4_,(fVar17 - 1000.0) - (fVar17 + 40.0));
    local_740 = 0x101;
    plStack_710 = param_1;
    (**(code **)(*DAT_1e5dd3ea898 + 0x20))
              (DAT_1e5dd3ea898,&local_788,0x200400b,&local_718,&local_6c8);
    fVar7 = local_6b8._4_4_;
    fVar16 = (float)local_6b8;
    fVar14 = uStack_6c0._4_4_;
    fVar17 = (fVar15 - uStack_6c0._4_4_) * (fVar15 - uStack_6c0._4_4_) +
             (fVar13 - (float)local_6b8) * (fVar13 - (float)local_6b8) +
             (fVar17 - local_6b8._4_4_) * (fVar17 - local_6b8._4_4_);
    if (fVar17 < 0.0) {
      fVar17 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar17 = SQRT(fVar17);
    }
    _DAT_1e5dd769b94 = fVar14;
    _DAT_1e5dd769b98 = fVar16;
    DAT_1e5dd769b9c = fVar7;
    fVar15 = (float)FUN_1e5dd168060();
    iVar11 = (int)(((fVar17 - 40.0) * 0.341019 - fVar15 * 0.000128943) - 65.806);
  }
  lVar9 = FUN_1e5dcc06cb0(param_1,"m_iHealth");
  if (lVar9 != 0) {
    iVar12 = *(int *)(lVar9 + (longlong)param_1);
  }
  if (iVar12 < iVar11) {
    return 4;
  }
  lVar9 = FUN_1e5dcc06cb0(param_1,"m_vecMins");
  if (lVar9 == 0) {
    fVar15 = 0.0;
    fVar17 = 0.0;
  }
  else {
    local_6f8 = *(undefined8 *)(lVar9 + (longlong)param_1);
    fVar15 = (float)((ulonglong)local_6f8 >> 0x20);
    local_6f0 = *(undefined4 *)(lVar9 + 8 + (longlong)param_1);
    fVar17 = (float)local_6f8;
  }
  lVar9 = FUN_1e5dcc06cb0(param_1,"m_vecMaxs");
  if (lVar9 == 0) {
    fVar14 = 0.0;
    fVar13 = 0.0;
  }
  else {
    local_6f8 = *(undefined8 *)(lVar9 + (longlong)param_1);
    fVar14 = (float)((ulonglong)local_6f8 >> 0x20);
    local_6f0 = *(undefined4 *)(lVar9 + 8 + (longlong)param_1);
    fVar13 = (float)local_6f8;
  }
  fVar13 = (fVar13 - fVar17) * 0.5;
  fVar17 = 16.5;
  if (fVar13 <= 16.5) {
    fVar17 = fVar13;
  }
  fVar13 = (fVar14 - fVar15) * 0.5;
  fVar15 = 16.5;
  if (fVar13 <= 16.5) {
    fVar15 = fVar13;
  }
  fVar16 = DAT_1e5dd769b9c + *(float *)(param_1 + 0x715);
  local_718 = &PTR_LAB_1e5dd243970;
  uStack_700 = uStack_700 & 0xffffffff00000000;
  local_788 = 0;
  uStack_780 = 0;
  local_778 = 0;
  uStack_770 = 0;
  local_768 = local_768 & 0xffffffff00000000;
  fVar13 = *param_2;
  fVar14 = param_2[1];
  local_7d0 = fVar16 + 5.0;
  local_7b8 = 0;
  local_7b0 = 0;
  local_7a8 = 0;
  local_7a0 = 0;
  local_7d8 = CONCAT44(fVar14 + 0.0,fVar13 + 0.0);
  local_7c8 = (fVar13 - 0.0) - (fVar13 + 0.0);
  local_7c4 = (fVar14 - 0.0) - (fVar14 + 0.0);
  local_7c0 = (fVar16 - 30.0) - local_7d0;
  local_790 = 0x101;
  plStack_710 = param_1;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_7d8,0x201400b,&local_718,&local_788)
  ;
  if ((local_75c < 1.0) && ((float)local_768 < 0.701)) {
    return 0;
  }
  local_5e8 = 0;
  uStack_5e0 = 0;
  local_5d8 = 0;
  uStack_5d0 = 0;
  local_5c8 = 0;
  local_578 = 0;
  uStack_570 = 0;
  local_568 = 0;
  uStack_560 = 0;
  local_558 = 0;
  local_508 = 0;
  uStack_500 = 0;
  local_4f8 = 0;
  uStack_4f0 = 0;
  local_4e8 = 0;
  local_498 = 0;
  uStack_490 = 0;
  local_488 = 0;
  uStack_480 = 0;
  local_478 = 0;
  local_428 = 0;
  uStack_420 = 0;
  local_418 = 0;
  uStack_410 = 0;
  local_408 = 0;
  local_3b8 = 0;
  uStack_3b0 = 0;
  local_3a8 = 0;
  uStack_3a0 = 0;
  local_398 = 0;
  local_348 = 0;
  uStack_340 = 0;
  local_338 = 0;
  uStack_330 = 0;
  local_328 = 0;
  local_2d8 = 0;
  uStack_2d0 = 0;
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_2b8 = 0;
  local_268 = 0;
  uStack_260 = 0;
  local_258 = 0;
  uStack_250 = 0;
  local_248 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  local_658 = 0;
  uStack_650 = 0;
  local_648 = 0;
  uStack_640 = 0;
  local_638 = 0;
  local_6e8 = &PTR_LAB_1e5dd243970;
  local_6d0 = 0;
  local_6a8 = 0;
  local_6a0 = 0;
  local_698 = 0;
  local_690 = 0;
  local_6c8 = CONCAT44(fVar14,fVar17 + fVar13);
  uStack_6c0 = CONCAT44(uStack_6c0._4_4_,fVar16);
  local_6b8 = CONCAT44(fVar14 - fVar14,(fVar13 - fVar17) - (fVar17 + fVar13));
  uStack_6b0 = CONCAT44(uStack_6b0._4_4_,fVar16 - fVar16);
  local_680 = 0x101;
  DAT_1e5dd769b88 = fVar13;
  DAT_1e5dd769b8c = fVar14;
  DAT_1e5dd769b90 = fVar16;
  local_6e0 = param_1;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_6c8,0x201400b,&local_6e8,&local_5e8)
  ;
  local_768 = 0;
  local_760 = 0;
  local_758 = 0;
  local_750 = 0;
  local_788 = CONCAT44(fVar15 + DAT_1e5dd769b8c,DAT_1e5dd769b88);
  uStack_780._0_4_ = DAT_1e5dd769b90;
  local_778 = CONCAT44((DAT_1e5dd769b8c - fVar15) - (fVar15 + DAT_1e5dd769b8c),
                       DAT_1e5dd769b88 - DAT_1e5dd769b88);
  local_740 = 0x101;
  uStack_770._0_4_ = DAT_1e5dd769b90 - DAT_1e5dd769b90;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_788,0x201400b,&local_6e8,&local_578)
  ;
  local_7b8 = 0;
  local_7b0 = 0;
  local_7a8 = 0;
  local_7a0 = 0;
  local_7d8 = CONCAT44(fVar15 + DAT_1e5dd769b8c,fVar17 + DAT_1e5dd769b88);
  local_7d0 = DAT_1e5dd769b90;
  local_7c8 = (DAT_1e5dd769b88 - fVar17) - (fVar17 + DAT_1e5dd769b88);
  local_7c4 = (DAT_1e5dd769b8c - fVar15) - (fVar15 + DAT_1e5dd769b8c);
  local_7c0 = DAT_1e5dd769b90 - DAT_1e5dd769b90;
  local_790 = 0x101;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_7d8,0x201400b,&local_6e8,&local_508)
  ;
  local_768 = 0;
  local_760 = 0;
  local_758 = 0;
  local_750 = 0;
  local_788 = CONCAT44(DAT_1e5dd769b8c - fVar15,fVar17 + DAT_1e5dd769b88);
  uStack_780._0_4_ = DAT_1e5dd769b90;
  local_778 = CONCAT44((fVar15 + DAT_1e5dd769b8c) - (DAT_1e5dd769b8c - fVar15),
                       (DAT_1e5dd769b88 - fVar17) - (fVar17 + DAT_1e5dd769b88));
  uStack_770._0_4_ = DAT_1e5dd769b90 - DAT_1e5dd769b90;
  local_740 = 0x101;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_788,0x201400b,&local_6e8,&local_498)
  ;
  local_7b8 = 0;
  local_7b0 = 0;
  local_7a8 = 0;
  local_7a0 = 0;
  local_7d0 = DAT_1e5dd769b90 + 18.0;
  local_7d8 = CONCAT44(DAT_1e5dd769b8c,fVar17 + DAT_1e5dd769b88);
  local_7c8 = (DAT_1e5dd769b88 - fVar17) - (fVar17 + DAT_1e5dd769b88);
  local_7c4 = DAT_1e5dd769b8c - DAT_1e5dd769b8c;
  local_7c0 = local_7d0 - local_7d0;
  local_790 = 0x101;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_7d8,0x201400b,&local_6e8,&local_428)
  ;
  local_768 = 0;
  local_760 = 0;
  local_758 = 0;
  local_750 = 0;
  uStack_780._0_4_ = DAT_1e5dd769b90 + 18.0;
  local_788 = CONCAT44(fVar15 + DAT_1e5dd769b8c,DAT_1e5dd769b88);
  local_778 = CONCAT44((DAT_1e5dd769b8c - fVar15) - (fVar15 + DAT_1e5dd769b8c),
                       DAT_1e5dd769b88 - DAT_1e5dd769b88);
  uStack_770._0_4_ = (float)uStack_780 - (float)uStack_780;
  local_740 = 0x101;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_788,0x201400b,&local_6e8,&local_3b8)
  ;
  local_7b8 = 0;
  local_7b0 = 0;
  local_7a8 = 0;
  local_7a0 = 0;
  local_7d0 = DAT_1e5dd769b90 + 18.0;
  local_7d8 = CONCAT44(fVar15 + DAT_1e5dd769b8c,fVar17 + DAT_1e5dd769b88);
  local_7c8 = (DAT_1e5dd769b88 - fVar17) - (fVar17 + DAT_1e5dd769b88);
  local_7c4 = (DAT_1e5dd769b8c - fVar15) - (fVar15 + DAT_1e5dd769b8c);
  local_7c0 = local_7d0 - local_7d0;
  local_790 = 0x101;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_7d8,0x201400b,&local_6e8,&local_348)
  ;
  local_768 = 0;
  local_760 = 0;
  local_758 = 0;
  local_750 = 0;
  uStack_780._0_4_ = DAT_1e5dd769b90 + 18.0;
  local_788 = CONCAT44(DAT_1e5dd769b8c - fVar15,fVar17 + DAT_1e5dd769b88);
  local_778 = CONCAT44((fVar15 + DAT_1e5dd769b8c) - (DAT_1e5dd769b8c - fVar15),
                       (DAT_1e5dd769b88 - fVar17) - (fVar17 + DAT_1e5dd769b88));
  uStack_770._0_4_ = (float)uStack_780 - (float)uStack_780;
  local_740 = 0x101;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_788,0x201400b,&local_6e8,&local_2d8)
  ;
  local_7b8 = 0;
  local_7b0 = 0;
  local_7a8 = 0;
  local_7a0 = 0;
  local_7d0 = DAT_1e5dd769b90 + 54.0;
  local_7d8 = CONCAT44(DAT_1e5dd769b8c,fVar17 + DAT_1e5dd769b88);
  local_7c8 = (DAT_1e5dd769b88 - fVar17) - (fVar17 + DAT_1e5dd769b88);
  local_7c4 = DAT_1e5dd769b8c - DAT_1e5dd769b8c;
  local_7c0 = local_7d0 - local_7d0;
  local_790 = 0x101;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_7d8,0x201400b,&local_6e8,&local_268)
  ;
  local_768 = 0;
  local_760 = 0;
  local_758 = 0;
  local_750 = 0;
  uStack_780._0_4_ = DAT_1e5dd769b90 + 54.0;
  local_788 = CONCAT44(fVar15 + DAT_1e5dd769b8c,DAT_1e5dd769b88);
  local_778 = CONCAT44((DAT_1e5dd769b8c - fVar15) - (fVar15 + DAT_1e5dd769b8c),
                       DAT_1e5dd769b88 - DAT_1e5dd769b88);
  uStack_770._0_4_ = (float)uStack_780 - (float)uStack_780;
  local_740 = 0x101;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_788,0x201400b,&local_6e8,&local_1f8)
  ;
  local_7b8 = 0;
  local_7b0 = 0;
  local_7a8 = 0;
  local_7a0 = 0;
  local_7d0 = DAT_1e5dd769b90 + 54.0;
  local_7d8 = CONCAT44(fVar15 + DAT_1e5dd769b8c,fVar17 + DAT_1e5dd769b88);
  local_7c8 = (DAT_1e5dd769b88 - fVar17) - (fVar17 + DAT_1e5dd769b88);
  local_7c4 = (DAT_1e5dd769b8c - fVar15) - (fVar15 + DAT_1e5dd769b8c);
  local_7c0 = local_7d0 - local_7d0;
  local_790 = 0x101;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_7d8,0x201400b,&local_6e8,&local_188)
  ;
  local_768 = 0;
  local_760 = 0;
  local_758 = 0;
  local_750 = 0;
  fVar13 = DAT_1e5dd769b90 + 54.0;
  local_788 = CONCAT44(DAT_1e5dd769b8c - fVar15,fVar17 + DAT_1e5dd769b88);
  uStack_780 = CONCAT44(uStack_780._4_4_,fVar13);
  local_778 = CONCAT44((fVar15 + DAT_1e5dd769b8c) - (DAT_1e5dd769b8c - fVar15),
                       (DAT_1e5dd769b88 - fVar17) - (fVar17 + DAT_1e5dd769b88));
  uStack_770 = CONCAT44(uStack_770._4_4_,fVar13 - fVar13);
  local_740 = 0x101;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_788,0x201400b,&local_6e8,&local_118)
  ;
  local_7b8 = 0;
  local_7b0 = 0;
  local_7a8 = 0;
  local_7a0 = 0;
  local_6f8 = *param_3;
  local_7d8 = CONCAT44(DAT_1e5dd769b8c,DAT_1e5dd769b88);
  local_7d0 = DAT_1e5dd769b90;
  local_7c8 = (float)local_6f8 - DAT_1e5dd769b88;
  local_7c4 = (float)((ulonglong)local_6f8 >> 0x20) - DAT_1e5dd769b8c;
  local_7c0 = *(float *)(param_3 + 1) - DAT_1e5dd769b90;
  local_790 = 0x101;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_7d8,0x201400b,&local_6e8,&local_658)
  ;
  DAT_1e5dd769bfc = local_628 != 0;
  if ((((local_5b8 == 0) && (local_548 == 0)) && (local_4d8 == 0)) && (local_468 == 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (((local_3f8 == 0) && (local_388 == 0)) && ((local_318 == 0 && (local_2a8 == 0)))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (((local_238 == 0) && (local_1c8 == 0)) && ((local_158 == 0 && (local_e8 == 0)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  fVar17 = *(float *)(param_3 + 1);
  local_718 = (undefined **)0x0;
  plStack_710 = (longlong *)0x0;
  local_708 = 0;
  uStack_700 = 0;
  local_718 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_708 = 0x14;
  uStack_700 = 0x1f;
  *local_718 = (undefined *)0x7461705f6373696d;
  local_718[1] = (undefined *)0x5f7265646e696668;
  *(undefined4 *)(local_718 + 2) = 0x706d756a;
  *(char *)((longlong)local_718 + 0x14) = '\0';
  plVar10 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_6f8);
  if (((*(char *)(*plVar10 + 0x30) != '\0') || (fVar16 <= fVar17 + 36.0)) || (!bVar1)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (0xf < uStack_700) {
    if ((0xfff < uStack_700 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_718 + (-8 - (longlong)local_718[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar2) {
    return 0;
  }
  bVar2 = false;
  if ((fVar16 <= fVar17 + 36.0) || (bVar2 = false, !bVar1)) {
LAB_1e5dcda340f:
    bVar3 = false;
    if (bVar2) goto LAB_1e5dcda3416;
  }
  else {
    local_718 = (undefined **)0x0;
    plStack_710 = (longlong *)0x0;
    local_708 = 0;
    uStack_700 = 0;
    local_718 = (undefined **)FUN_1e5dcc108e0(0x20);
    local_708 = 0x14;
    uStack_700 = 0x1f;
    *local_718 = (undefined *)0x7461705f6373696d;
    local_718[1] = (undefined *)0x5f7265646e696668;
    *(undefined4 *)(local_718 + 2) = 0x706d756a;
    *(char *)((longlong)local_718 + 0x14) = '\0';
    bVar2 = true;
    plVar10 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_6f8);
    if (*(char *)(*plVar10 + 0x30) == '\0') goto LAB_1e5dcda340f;
    bVar3 = true;
LAB_1e5dcda3416:
    if (0xf < uStack_700) {
      if ((0xfff < uStack_700 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_718 + (-8 - (longlong)local_718[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (bVar3) {
      return 2;
    }
  }
  bVar2 = false;
  if ((bVar4) && (bVar5)) {
    if (bVar1) {
      return 1;
    }
    local_718 = (undefined **)0x0;
    plStack_710 = (longlong *)0x0;
    local_708 = 0;
    uStack_700 = 0;
    local_718 = (undefined **)FUN_1e5dcc108e0(0x20);
    local_708 = 0x16;
    uStack_700 = 0x1f;
    *local_718 = (undefined *)0x7461705f6373696d;
    local_718[1] = (undefined *)0x5f7265646e696668;
    *(undefined4 *)(local_718 + 2) = 0x756f7263;
    ((char *)((longlong)local_718 + 0x14))[0] = 'c';
    ((char *)((longlong)local_718 + 0x14))[1] = 'h';
    *(char *)((longlong)local_718 + 0x16) = '\0';
    bVar2 = true;
    plVar10 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_6f8);
    if (*(char *)(*plVar10 + 0x30) != '\0') {
      bVar6 = 1;
      goto LAB_1e5dcda3502;
    }
  }
  bVar6 = 0;
LAB_1e5dcda3502:
  if ((bVar2) && (0xf < uStack_700)) {
    if ((0xfff < uStack_700 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_718 + (-8 - (longlong)local_718[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return -(uint)bVar6 & 3;
}

