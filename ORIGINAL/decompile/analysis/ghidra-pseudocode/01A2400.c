/* Ghidra decompilation of payload RVA 0x1A2400.
   Recorded boundary 4559 bytes; Ghidra body 4559 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_001a2400(longlong *param_1,float *param_2,undefined8 *param_3)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  longlong lVar12;
  longlong *plVar13;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uStack_7d8;
  float fStack_7d0;
  float fStack_7c8;
  float fStack_7c4;
  float fStack_7c0;
  undefined8 uStack_7b8;
  undefined4 uStack_7b0;
  undefined8 uStack_7a8;
  undefined4 uStack_7a0;
  undefined2 uStack_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined8 uStack_770;
  ulonglong uStack_768;
  undefined4 uStack_760;
  float fStack_75c;
  undefined8 uStack_758;
  undefined4 uStack_750;
  undefined2 uStack_740;
  undefined8 *puStack_718;
  longlong *plStack_710;
  undefined8 uStack_708;
  ulonglong uStack_700;
  undefined8 uStack_6f8;
  undefined4 uStack_6f0;
  undefined8 uStack_6e8;
  longlong *plStack_6e0;
  undefined4 uStack_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  ulonglong uStack_6a8;
  undefined4 uStack_6a0;
  undefined8 uStack_698;
  undefined4 uStack_690;
  undefined2 uStack_680;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined4 uStack_638;
  int iStack_628;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined4 uStack_5c8;
  int iStack_5b8;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined4 uStack_558;
  int iStack_548;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined4 uStack_4e8;
  int iStack_4d8;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined4 uStack_478;
  int iStack_468;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined4 uStack_408;
  int iStack_3f8;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined4 uStack_398;
  int iStack_388;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined4 uStack_328;
  int iStack_318;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  int iStack_2a8;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  int iStack_238;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  int iStack_1c8;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  int iStack_158;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  int iStack_e8;
  
  iVar16 = 0;
  if (param_1 == (longlong *)0x0) {
    return 0xffffffff;
  }
  FUN_001af210(0xb69b60);
  uStack_6f8 = *(undefined8 *)param_2;
  cVar11 = (**(code **)(*param_1 + 0x418))(param_1);
  fVar17 = _DAT_00683598;
  if (cVar11 == '\0') {
    iVar15 = -1;
  }
  else {
    uStack_6c8 = 0;
    uStack_6c0 = 0;
    uStack_6b8 = 0;
    uStack_6b0 = 0;
    uStack_6a8 = uStack_6a8 & 0xffffffff00000000;
    puStack_718 = (undefined8 *)0x643970;
    uStack_700 = uStack_700 & 0xffffffff00000000;
    uStack_768 = 0;
    uStack_760 = 0;
    uStack_758 = 0;
    uStack_750 = 0;
    fVar20 = param_2[2];
    fVar18 = (float)uStack_6f8;
    fVar19 = uStack_6f8._4_4_;
    uStack_788 = uStack_6f8;
    uStack_780 = CONCAT44(uStack_780._4_4_,fVar20 + _DAT_00683598);
    uStack_778 = CONCAT44(uStack_6f8._4_4_ - uStack_6f8._4_4_,(float)uStack_6f8 - (float)uStack_6f8)
    ;
    uStack_770 = CONCAT44(uStack_770._4_4_,(fVar20 - _DAT_006836e4) - (fVar20 + _DAT_00683598));
    uStack_740 = 0x101;
    plStack_710 = param_1;
    (**(code **)(*_DAT_007ea898 + 0x20))
              (_DAT_007ea898,&uStack_788,0x200400b,&puStack_718,&uStack_6c8);
    fVar10 = uStack_6b8._4_4_;
    fVar9 = (float)uStack_6b8;
    fVar21 = uStack_6c0._4_4_;
    fVar20 = (fVar18 - uStack_6c0._4_4_) * (fVar18 - uStack_6c0._4_4_) +
             (fVar19 - (float)uStack_6b8) * (fVar19 - (float)uStack_6b8) +
             (fVar20 - uStack_6b8._4_4_) * (fVar20 - uStack_6b8._4_4_);
    if (fVar20 < 0.0) {
      fVar20 = (float)FUN_005695e0();
    }
    else {
      fVar20 = SQRT(fVar20);
    }
    _DAT_00b69b94 = fVar21;
    _DAT_00b69b98 = fVar9;
    _DAT_00b69b9c = fVar10;
    fVar20 = (fVar20 - fVar17) * _DAT_006831f0;
    fVar17 = (float)FUN_00568060();
    iVar15 = (int)((fVar20 - fVar17 * _DAT_0068315c) - _DAT_006835d8);
  }
  lVar12 = FUN_00006cb0(param_1,0x643800);
  if (lVar12 != 0) {
    iVar16 = *(int *)(lVar12 + (longlong)param_1);
  }
  if (iVar16 < iVar15) {
    return 4;
  }
  lVar12 = FUN_00006cb0(param_1,0x643848);
  if (lVar12 == 0) {
    fVar20 = 0.0;
    fVar17 = 0.0;
  }
  else {
    uStack_6f8 = *(undefined8 *)(lVar12 + (longlong)param_1);
    fVar20 = (float)((ulonglong)uStack_6f8 >> 0x20);
    uStack_6f0 = *(undefined4 *)(lVar12 + 8 + (longlong)param_1);
    fVar17 = (float)uStack_6f8;
  }
  lVar12 = FUN_00006cb0(param_1,0x643858);
  if (lVar12 == 0) {
    fVar19 = 0.0;
    fVar18 = 0.0;
  }
  else {
    uStack_6f8 = *(undefined8 *)(lVar12 + (longlong)param_1);
    fVar19 = (float)((ulonglong)uStack_6f8 >> 0x20);
    uStack_6f0 = *(undefined4 *)(lVar12 + 8 + (longlong)param_1);
    fVar18 = (float)uStack_6f8;
  }
  fVar18 = (fVar18 - fVar17) * _DAT_00683220;
  fVar17 = _DAT_00683540;
  if (fVar18 <= _DAT_00683540) {
    fVar17 = fVar18;
  }
  fVar18 = (fVar19 - fVar20) * _DAT_00683220;
  fVar20 = _DAT_00683540;
  if (fVar18 <= _DAT_00683540) {
    fVar20 = fVar18;
  }
  fVar21 = _DAT_00b69b9c + *(float *)(param_1 + 0x715);
  puStack_718 = (undefined8 *)0x643970;
  uStack_700 = uStack_700 & 0xffffffff00000000;
  uStack_788 = 0;
  uStack_780 = 0;
  uStack_778 = 0;
  uStack_770 = 0;
  uStack_768 = uStack_768 & 0xffffffff00000000;
  fVar18 = *param_2;
  fVar19 = param_2[1];
  fStack_7d0 = fVar21 + _DAT_006834e0;
  uStack_7b8 = 0;
  uStack_7b0 = 0;
  uStack_7a8 = 0;
  uStack_7a0 = 0;
  uStack_7d8 = CONCAT44(fVar19 + 0.0,fVar18 + 0.0);
  fStack_7c8 = (fVar18 - 0.0) - (fVar18 + 0.0);
  fStack_7c4 = (fVar19 - 0.0) - (fVar19 + 0.0);
  fStack_7c0 = (fVar21 - _DAT_00683574) - fStack_7d0;
  uStack_790 = 0x101;
  plStack_710 = param_1;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_7d8,0x201400b,&puStack_718,&uStack_788)
  ;
  if ((fStack_75c < _DAT_006832b0) && ((float)uStack_768 < _DAT_00683258)) {
    return 0;
  }
  uStack_5e8 = 0;
  uStack_5e0 = 0;
  uStack_5d8 = 0;
  uStack_5d0 = 0;
  uStack_5c8 = 0;
  uStack_578 = 0;
  uStack_570 = 0;
  uStack_568 = 0;
  uStack_560 = 0;
  uStack_558 = 0;
  uStack_508 = 0;
  uStack_500 = 0;
  uStack_4f8 = 0;
  uStack_4f0 = 0;
  uStack_4e8 = 0;
  uStack_498 = 0;
  uStack_490 = 0;
  uStack_488 = 0;
  uStack_480 = 0;
  uStack_478 = 0;
  uStack_428 = 0;
  uStack_420 = 0;
  uStack_418 = 0;
  uStack_410 = 0;
  uStack_408 = 0;
  uStack_3b8 = 0;
  uStack_3b0 = 0;
  uStack_3a8 = 0;
  uStack_3a0 = 0;
  uStack_398 = 0;
  uStack_348 = 0;
  uStack_340 = 0;
  uStack_338 = 0;
  uStack_330 = 0;
  uStack_328 = 0;
  uStack_2d8 = 0;
  uStack_2d0 = 0;
  uStack_2c8 = 0;
  uStack_2c0 = 0;
  uStack_2b8 = 0;
  uStack_268 = 0;
  uStack_260 = 0;
  uStack_258 = 0;
  uStack_250 = 0;
  uStack_248 = 0;
  uStack_1f8 = 0;
  uStack_1f0 = 0;
  uStack_1e8 = 0;
  uStack_1e0 = 0;
  uStack_1d8 = 0;
  uStack_188 = 0;
  uStack_180 = 0;
  uStack_178 = 0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_658 = 0;
  uStack_650 = 0;
  uStack_648 = 0;
  uStack_640 = 0;
  uStack_638 = 0;
  uStack_6e8 = 0x643970;
  uStack_6d0 = 0;
  uStack_6a8 = 0;
  uStack_6a0 = 0;
  uStack_698 = 0;
  uStack_690 = 0;
  uStack_6c8 = CONCAT44(fVar19,fVar17 + fVar18);
  uStack_6c0 = CONCAT44(uStack_6c0._4_4_,fVar21);
  uStack_6b8 = CONCAT44(fVar19 - fVar19,(fVar18 - fVar17) - (fVar17 + fVar18));
  uStack_6b0 = CONCAT44(uStack_6b0._4_4_,fVar21 - fVar21);
  uStack_680 = 0x101;
  _DAT_00b69b88 = fVar18;
  _DAT_00b69b8c = fVar19;
  _DAT_00b69b90 = fVar21;
  plStack_6e0 = param_1;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_6c8,0x201400b,&uStack_6e8,&uStack_5e8);
  uStack_768 = 0;
  uStack_760 = 0;
  uStack_758 = 0;
  uStack_750 = 0;
  uStack_788 = CONCAT44(fVar20 + _DAT_00b69b8c,_DAT_00b69b88);
  uStack_780._0_4_ = _DAT_00b69b90;
  uStack_778 = CONCAT44((_DAT_00b69b8c - fVar20) - (fVar20 + _DAT_00b69b8c),
                        _DAT_00b69b88 - _DAT_00b69b88);
  uStack_740 = 0x101;
  uStack_770._0_4_ = _DAT_00b69b90 - _DAT_00b69b90;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_788,0x201400b,&uStack_6e8,&uStack_578);
  uStack_7b8 = 0;
  uStack_7b0 = 0;
  uStack_7a8 = 0;
  uStack_7a0 = 0;
  uStack_7d8 = CONCAT44(fVar20 + _DAT_00b69b8c,fVar17 + _DAT_00b69b88);
  fStack_7d0 = _DAT_00b69b90;
  fStack_7c8 = (_DAT_00b69b88 - fVar17) - (fVar17 + _DAT_00b69b88);
  fStack_7c4 = (_DAT_00b69b8c - fVar20) - (fVar20 + _DAT_00b69b8c);
  fStack_7c0 = _DAT_00b69b90 - _DAT_00b69b90;
  uStack_790 = 0x101;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_7d8,0x201400b,&uStack_6e8,&uStack_508);
  uStack_768 = 0;
  uStack_760 = 0;
  uStack_758 = 0;
  uStack_750 = 0;
  uStack_788 = CONCAT44(_DAT_00b69b8c - fVar20,fVar17 + _DAT_00b69b88);
  uStack_780._0_4_ = _DAT_00b69b90;
  uStack_778 = CONCAT44((fVar20 + _DAT_00b69b8c) - (_DAT_00b69b8c - fVar20),
                        (_DAT_00b69b88 - fVar17) - (fVar17 + _DAT_00b69b88));
  uStack_770._0_4_ = _DAT_00b69b90 - _DAT_00b69b90;
  uStack_740 = 0x101;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_788,0x201400b,&uStack_6e8,&uStack_498);
  fVar18 = _DAT_00683548;
  uStack_7b8 = 0;
  uStack_7b0 = 0;
  uStack_7a8 = 0;
  uStack_7a0 = 0;
  fStack_7d0 = _DAT_00b69b90 + _DAT_00683548;
  uStack_7d8 = CONCAT44(_DAT_00b69b8c,fVar17 + _DAT_00b69b88);
  fStack_7c8 = (_DAT_00b69b88 - fVar17) - (fVar17 + _DAT_00b69b88);
  fStack_7c4 = _DAT_00b69b8c - _DAT_00b69b8c;
  fStack_7c0 = fStack_7d0 - fStack_7d0;
  uStack_790 = 0x101;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_7d8,0x201400b,&uStack_6e8,&uStack_428);
  uStack_768 = 0;
  uStack_760 = 0;
  uStack_758 = 0;
  uStack_750 = 0;
  uStack_780._0_4_ = _DAT_00b69b90 + fVar18;
  uStack_788 = CONCAT44(fVar20 + _DAT_00b69b8c,_DAT_00b69b88);
  uStack_778 = CONCAT44((_DAT_00b69b8c - fVar20) - (fVar20 + _DAT_00b69b8c),
                        _DAT_00b69b88 - _DAT_00b69b88);
  uStack_770._0_4_ = (float)uStack_780 - (float)uStack_780;
  uStack_740 = 0x101;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_788,0x201400b,&uStack_6e8,&uStack_3b8);
  uStack_7b8 = 0;
  uStack_7b0 = 0;
  uStack_7a8 = 0;
  uStack_7a0 = 0;
  fStack_7d0 = _DAT_00b69b90 + fVar18;
  uStack_7d8 = CONCAT44(fVar20 + _DAT_00b69b8c,fVar17 + _DAT_00b69b88);
  fStack_7c8 = (_DAT_00b69b88 - fVar17) - (fVar17 + _DAT_00b69b88);
  fStack_7c4 = (_DAT_00b69b8c - fVar20) - (fVar20 + _DAT_00b69b8c);
  fStack_7c0 = fStack_7d0 - fStack_7d0;
  uStack_790 = 0x101;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_7d8,0x201400b,&uStack_6e8,&uStack_348);
  uStack_768 = 0;
  uStack_760 = 0;
  uStack_758 = 0;
  uStack_750 = 0;
  uStack_780._0_4_ = _DAT_00b69b90 + fVar18;
  uStack_788 = CONCAT44(_DAT_00b69b8c - fVar20,fVar17 + _DAT_00b69b88);
  uStack_778 = CONCAT44((fVar20 + _DAT_00b69b8c) - (_DAT_00b69b8c - fVar20),
                        (_DAT_00b69b88 - fVar17) - (fVar17 + _DAT_00b69b88));
  uStack_770._0_4_ = (float)uStack_780 - (float)uStack_780;
  uStack_740 = 0x101;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_788,0x201400b,&uStack_6e8,&uStack_2d8);
  fVar18 = _DAT_006835b8;
  uStack_7b8 = 0;
  uStack_7b0 = 0;
  uStack_7a8 = 0;
  uStack_7a0 = 0;
  fStack_7d0 = _DAT_00b69b90 + _DAT_006835b8;
  uStack_7d8 = CONCAT44(_DAT_00b69b8c,fVar17 + _DAT_00b69b88);
  fStack_7c8 = (_DAT_00b69b88 - fVar17) - (fVar17 + _DAT_00b69b88);
  fStack_7c4 = _DAT_00b69b8c - _DAT_00b69b8c;
  fStack_7c0 = fStack_7d0 - fStack_7d0;
  uStack_790 = 0x101;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_7d8,0x201400b,&uStack_6e8,&uStack_268);
  uStack_768 = 0;
  uStack_760 = 0;
  uStack_758 = 0;
  uStack_750 = 0;
  uStack_780._0_4_ = _DAT_00b69b90 + fVar18;
  uStack_788 = CONCAT44(fVar20 + _DAT_00b69b8c,_DAT_00b69b88);
  uStack_778 = CONCAT44((_DAT_00b69b8c - fVar20) - (fVar20 + _DAT_00b69b8c),
                        _DAT_00b69b88 - _DAT_00b69b88);
  uStack_770._0_4_ = (float)uStack_780 - (float)uStack_780;
  uStack_740 = 0x101;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_788,0x201400b,&uStack_6e8,&uStack_1f8);
  uStack_7b8 = 0;
  uStack_7b0 = 0;
  uStack_7a8 = 0;
  uStack_7a0 = 0;
  fStack_7d0 = _DAT_00b69b90 + fVar18;
  uStack_7d8 = CONCAT44(fVar20 + _DAT_00b69b8c,fVar17 + _DAT_00b69b88);
  fStack_7c8 = (_DAT_00b69b88 - fVar17) - (fVar17 + _DAT_00b69b88);
  fStack_7c4 = (_DAT_00b69b8c - fVar20) - (fVar20 + _DAT_00b69b8c);
  fStack_7c0 = fStack_7d0 - fStack_7d0;
  uStack_790 = 0x101;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_7d8,0x201400b,&uStack_6e8,&uStack_188);
  uStack_768 = 0;
  uStack_760 = 0;
  uStack_758 = 0;
  uStack_750 = 0;
  fVar18 = _DAT_00b69b90 + fVar18;
  uStack_788 = CONCAT44(_DAT_00b69b8c - fVar20,fVar17 + _DAT_00b69b88);
  uStack_780 = CONCAT44(uStack_780._4_4_,fVar18);
  uStack_778 = CONCAT44((fVar20 + _DAT_00b69b8c) - (_DAT_00b69b8c - fVar20),
                        (_DAT_00b69b88 - fVar17) - (fVar17 + _DAT_00b69b88));
  uStack_770 = CONCAT44(uStack_770._4_4_,fVar18 - fVar18);
  uStack_740 = 0x101;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_788,0x201400b,&uStack_6e8,&uStack_118);
  uStack_7b8 = 0;
  uStack_7b0 = 0;
  uStack_7a8 = 0;
  uStack_7a0 = 0;
  uStack_6f8 = *param_3;
  uStack_7d8 = CONCAT44(_DAT_00b69b8c,_DAT_00b69b88);
  fStack_7d0 = _DAT_00b69b90;
  fStack_7c8 = (float)uStack_6f8 - _DAT_00b69b88;
  fStack_7c4 = (float)((ulonglong)uStack_6f8 >> 0x20) - _DAT_00b69b8c;
  fStack_7c0 = *(float *)(param_3 + 1) - _DAT_00b69b90;
  uStack_790 = 0x101;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_7d8,0x201400b,&uStack_6e8,&uStack_658);
  DAT_00b69bfc = iStack_628 != 0;
  if ((((iStack_5b8 == 0) && (iStack_548 == 0)) && (iStack_4d8 == 0)) && (iStack_468 == 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (((iStack_3f8 == 0) && (iStack_388 == 0)) && ((iStack_318 == 0 && (iStack_2a8 == 0)))) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if (((iStack_238 == 0) && (iStack_1c8 == 0)) && ((iStack_158 == 0 && (iStack_e8 == 0)))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  fVar17 = *(float *)(param_3 + 1) + _DAT_00683594;
  puStack_718 = (undefined8 *)0x0;
  plStack_710 = (longlong *)0x0;
  uStack_708 = 0;
  uStack_700 = 0;
  puStack_718 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066c898;
  uStack_708 = _DAT_006839d0;
  uStack_700 = uRam00000000006839d8;
  *puStack_718 = _DAT_0066c890;
  puStack_718[1] = uVar8;
  *(undefined4 *)(puStack_718 + 2) = _DAT_0066c8a0;
  *(undefined1 *)((longlong)puStack_718 + 0x14) = 0;
  plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_6f8,&puStack_718);
  if (((*(char *)(*plVar13 + 0x30) != '\0') || (fVar21 <= fVar17)) || (!bVar2)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (0xf < uStack_700) {
    if ((0xfff < uStack_700 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_718 + (-8 - puStack_718[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar14 = (*pcVar1)();
      return uVar14;
    }
    FUN_0049c290();
  }
  if (bVar3) {
    return 0;
  }
  bVar3 = false;
  if ((fVar21 <= fVar17) || (bVar3 = false, !bVar2)) {
LAB_001a340f:
    bVar4 = false;
    if (bVar3) goto LAB_001a3416;
  }
  else {
    puStack_718 = (undefined8 *)0x0;
    plStack_710 = (longlong *)0x0;
    uStack_708 = 0;
    uStack_700 = 0;
    puStack_718 = (undefined8 *)FUN_000108e0(0x20);
    uVar8 = uRam000000000066c898;
    uStack_708 = _DAT_006839d0;
    uStack_700 = uRam00000000006839d8;
    *puStack_718 = _DAT_0066c890;
    puStack_718[1] = uVar8;
    *(undefined4 *)(puStack_718 + 2) = _DAT_0066c8a0;
    *(undefined1 *)((longlong)puStack_718 + 0x14) = 0;
    bVar3 = true;
    plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_6f8,&puStack_718);
    if (*(char *)(*plVar13 + 0x30) == '\0') goto LAB_001a340f;
    bVar4 = true;
LAB_001a3416:
    if (0xf < uStack_700) {
      if ((0xfff < uStack_700 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_718 + (-8 - puStack_718[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        uVar14 = (*pcVar1)();
        return uVar14;
      }
      FUN_0049c290();
    }
    if (bVar4) {
      return 2;
    }
  }
  bVar3 = false;
  if ((bVar5) && (bVar6)) {
    if (bVar2) {
      return 1;
    }
    if (bVar6) {
      puStack_718 = (undefined8 *)0x0;
      plStack_710 = (longlong *)0x0;
      uStack_708 = 0;
      uStack_700 = 0;
      puStack_718 = (undefined8 *)FUN_000108e0(0x20);
      uVar8 = uRam000000000066c880;
      uStack_708 = _DAT_006839f0;
      uStack_700 = uRam00000000006839f8;
      *puStack_718 = _DAT_0066c878;
      puStack_718[1] = uVar8;
      *(undefined4 *)(puStack_718 + 2) = _DAT_0066c888;
      *(undefined2 *)((longlong)puStack_718 + 0x14) = _DAT_0066c88c;
      *(undefined1 *)((longlong)puStack_718 + 0x16) = 0;
      bVar3 = true;
      plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_6f8,&puStack_718);
      if (*(char *)(*plVar13 + 0x30) != '\0') {
        bVar7 = 1;
        goto LAB_001a3502;
      }
    }
  }
  bVar7 = 0;
LAB_001a3502:
  if ((bVar3) && (0xf < uStack_700)) {
    if ((0xfff < uStack_700 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_718 + (-8 - puStack_718[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar14 = (*pcVar1)();
      return uVar14;
    }
    FUN_0049c290();
  }
  return (ulonglong)(-(uint)bVar7 & 3);
}

