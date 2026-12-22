/* Ghidra decompilation of payload RVA 0x2FC560.
   Recorded boundary 5798 bytes; Ghidra body 5798 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002fc560(int *param_1)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  longlong *plVar8;
  longlong *plVar9;
  int iVar10;
  int **ppiVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  longlong unaff_GS_OFFSET;
  int iVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  uint auStackX_8 [2];
  undefined2 auStackX_10 [4];
  ulonglong uStackX_18;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  ulonglong uStack_270;
  undefined8 *puStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  ulonglong uStack_250;
  undefined8 *puStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  ulonglong uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  int iStack_210;
  undefined1 auStack_208 [16];
  undefined8 *puStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  ulonglong uStack_1e0;
  int *piStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  int **ppiStack_1b0;
  undefined8 *puStack_1a8;
  undefined8 uStack_1a0;
  undefined8 *puStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  ulonglong uStack_180;
  undefined8 *puStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  ulonglong uStack_160;
  undefined8 *puStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  ulonglong uStack_140;
  undefined8 *puStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  ulonglong uStack_120;
  undefined8 *puStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  ulonglong uStack_100;
  undefined8 *puStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  ulonglong uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  longlong lStack_88;
  longlong lStack_80;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [40];
  
  auStackX_8[0] = 0;
  uVar6 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
  plVar8 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar6);
  if (param_1 == (int *)0x0) {
    return;
  }
  if (plVar8 == (longlong *)0x0) {
    return;
  }
  uVar12 = (ulonglong)_DAT_007e4790;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar12 * 8) + 0x10) <
       _DAT_00b7f280) && (FUN_0049be68(&DAT_00b7f280), _DAT_00b7f280 == -1)) {
    _DAT_00b7f300 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x6438f8);
    FUN_0049bdfc(&DAT_00b7f280);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar12 * 8) + 0x10) <
       _DAT_00b7f308) && (FUN_0049be68(&DAT_00b7f308), _DAT_00b7f308 == -1)) {
    _DAT_00b7f2f8 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x643900);
    FUN_0049bdfc(&DAT_00b7f308);
  }
  uVar14 = (uint)_DAT_00b7f300 ^ *(uint *)(_DAT_00b7f300 + 0x54);
  uVar15 = (uint)_DAT_00b7f2f8 ^ *(uint *)(_DAT_00b7f2f8 + 0x54);
  uStackX_18 = (ulonglong)uVar15;
  if (*param_1 == 0) {
    if (((_DAT_007ce9a4 == (float)param_1[2]) && (_DAT_007ce9a8 == (float)param_1[3])) &&
       (_DAT_007ce9ac == (float)param_1[4])) {
      return;
    }
    puStack_248 = (undefined8 *)0x0;
    uStack_240 = 0;
    uStack_238 = 0;
    uStack_230 = 0;
    puStack_248 = (undefined8 *)FUN_000108e0(0x20);
    uVar4 = uRam0000000000679b80;
    uStack_238 = _DAT_006839c0;
    uStack_230 = uRam00000000006839c8;
    *puStack_248 = _DAT_00679b78;
    puStack_248[1] = uVar4;
    *(undefined2 *)(puStack_248 + 2) = _DAT_00679b88;
    *(undefined1 *)((longlong)puStack_248 + 0x12) = DAT_00679b8a;
    *(undefined1 *)((longlong)puStack_248 + 0x13) = 0;
    bVar2 = false;
    auStackX_8[0] = 0x800;
    plVar8 = (longlong *)FUN_00010600(0xb6e200,auStack_228,&puStack_248);
    if (*(char *)(*plVar8 + 0x30) != '\0') {
      uStack_288 = (undefined8 *)0x0;
      uStack_280 = 0;
      uStack_278 = 0;
      uStack_270 = 0;
      uStack_288 = (undefined8 *)FUN_000108e0(0x20);
      uVar4 = uRam0000000000679cc0;
      uStack_278 = _DAT_00683a30;
      uStack_270 = uRam0000000000683a38;
      *uStack_288 = _DAT_00679cb8;
      uStack_288[1] = uVar4;
      uStack_288[2] = _DAT_00679cc8;
      *(undefined2 *)(uStack_288 + 3) = _DAT_00679cd0;
      *(undefined1 *)((longlong)uStack_288 + 0x1a) = 0;
      bVar2 = true;
      auStackX_8[0] = 0x1800;
      plVar8 = (longlong *)FUN_00010600(0xb6e200,auStack_228,&uStack_288);
      if (*(char *)(*plVar8 + 0x30) != '\0') {
        bVar3 = true;
        goto LAB_002fda48;
      }
    }
    bVar3 = false;
LAB_002fda48:
    if (bVar2) {
      if (0xf < uStack_270) {
        FUN_00011830(&uStack_288,uStack_288);
      }
      uStack_278 = _DAT_00683890;
      uStack_270 = uRam0000000000683898;
      uStack_288 = (undefined8 *)((ulonglong)uStack_288 & 0xffffffffffffff00);
    }
    if (0xf < uStack_230) {
      FUN_00011830(&puStack_248,puStack_248);
    }
    if (!bVar3) {
      return;
    }
    auStackX_8[0] = auStackX_8[0] & 0xffff0000;
    auStackX_10[0] = 0;
    FUN_002f4450(&DAT_007ce9a4,param_1 + 2,uVar14,uVar15,auStackX_8,auStackX_10);
    *(undefined2 *)(param_1 + 0xc) = (undefined2)auStackX_8[0];
    *(undefined2 *)((longlong)param_1 + 0x32) = auStackX_10[0];
    return;
  }
  if (*_DAT_007ea7e8 == '\0') {
    *_DAT_007ea7e8 = '\x01';
  }
  uStack_288 = (undefined8 *)0x0;
  uStack_280 = 0;
  uStack_278 = 0;
  uStack_270 = 0;
  uStack_288 = (undefined8 *)FUN_000108e0(0x20);
  uVar4 = uRam00000000006794f8;
  uStack_278 = _DAT_00683990;
  uStack_270 = uRam0000000000683998;
  *uStack_288 = _DAT_006794f0;
  uStack_288[1] = uVar4;
  *(undefined1 *)(uStack_288 + 2) = 0;
  uVar15 = 1;
  auStackX_8[0] = 1;
  plVar9 = (longlong *)FUN_00010600(0xb6e200,&uStack_218,&uStack_288);
  if (*(char *)(*plVar9 + 0x30) == '\0') {
LAB_002fc78f:
    bVar2 = false;
  }
  else {
    puStack_248 = (undefined8 *)0x0;
    uStack_240 = 0;
    uStack_238 = 0;
    uStack_230 = 0;
    puStack_248 = (undefined8 *)FUN_000108e0(0x20);
    uVar4 = uRam0000000000679a78;
    uStack_238 = _DAT_006839d0;
    uStack_230 = uRam00000000006839d8;
    *puStack_248 = _DAT_00679a70;
    puStack_248[1] = uVar4;
    *(undefined4 *)(puStack_248 + 2) = _DAT_00679a80;
    *(undefined1 *)((longlong)puStack_248 + 0x14) = 0;
    uVar15 = 3;
    auStackX_8[0] = 3;
    plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_208,&puStack_248);
    if (*(char *)(*plVar9 + 0x30) == '\0') goto LAB_002fc78f;
    bVar2 = true;
  }
  if ((uVar15 & 2) != 0) {
    uVar15 = uVar15 & 0xfffffffd;
    FUN_00010ce0(&puStack_248);
  }
  uVar12 = uRam0000000000683898;
  uVar4 = _DAT_00683890;
  if ((uVar15 & 1) != 0) {
    uVar15 = uVar15 & 0xfffffffe;
    if (0xf < uStack_270) {
      FUN_00011830(&uStack_288,uStack_288);
    }
    uStack_278 = uVar4;
    uStack_270 = uVar12;
    uStack_288 = (undefined8 *)((ulonglong)uStack_288 & 0xffffffffffffff00);
  }
  if (bVar2) {
    FUN_00349a30();
  }
  (**(code **)(*_DAT_007ea8a8 + 0x98))(_DAT_007ea8a8,0x7ce980);
  (**(code **)(*_DAT_007ea8a8 + 0x98))(_DAT_007ea8a8,0x7ce9b0);
  FUN_000138b0(0x7d4ac0,param_1);
  uVar18 = FUN_00189780();
  auStackX_8[0] = 4;
  plVar9 = (longlong *)FUN_001c1a00(uVar18,auStack_208,auStackX_8);
  uVar18 = FUN_000525a0(*plVar9 + 0x18);
  plVar9 = (longlong *)FUN_001c1a00(uVar18,auStack_208,auStackX_8);
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  puStack_a8 = (undefined8 *)0x0;
  uStack_d8 = 0;
  uStack_a0 = 0x7da658;
  uVar18 = FUN_002f3560(*plVar9 + 0x18,&uStack_d8);
  plVar9 = (longlong *)FUN_001c1a00(uVar18,auStack_208,auStackX_8);
  uStack_1d0 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  uStack_1b8 = 0;
  ppiStack_1b0 = (int **)0x0;
  puStack_1a8 = (undefined8 *)0x0;
  uStack_1a0 = 0x7da600;
  piStack_1d8 = param_1;
  uVar18 = FUN_002f3560(*plVar9 + 0x18,&piStack_1d8);
  uVar7 = (uint)uStack_1a0 & 3;
  ppiVar11 = ppiStack_1b0;
  if (uVar7 == 1) {
LAB_002fc90e:
    uVar18 = (*(code *)*puStack_1a8)(ppiVar11);
  }
  else if (uVar7 == 2) {
    ppiVar11 = &piStack_1d8;
    goto LAB_002fc90e;
  }
  uStack_1a0 = 0;
  uVar7 = (uint)uStack_a0 & 3;
  if (uVar7 == 1) {
    uVar18 = (*(code *)*puStack_a8)(uStack_b0);
  }
  else if (uVar7 == 2) {
    uVar18 = (*(code *)*puStack_a8)(&uStack_d8);
  }
  FUN_000510a0(uVar18,4);
  cVar5 = (**(code **)(*plVar8 + 0x418))(plVar8);
  if (cVar5 != '\0') {
    FUN_002f8f20(param_1,plVar8);
  }
  puStack_268 = (undefined8 *)0x0;
  uStack_260 = 0;
  uStack_258 = 0;
  uStack_250 = 0;
  puStack_268 = (undefined8 *)FUN_000108e0(0x20);
  uVar18 = uRam00000000006794f8;
  uStack_258 = _DAT_00683990;
  uStack_250 = uRam0000000000683998;
  *puStack_268 = _DAT_006794f0;
  puStack_268[1] = uVar18;
  *(undefined1 *)(puStack_268 + 2) = 0;
  plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_208,&puStack_268);
  cVar5 = *(char *)(*plVar9 + 0x30);
  uVar18 = extraout_XMM0_Qa;
  if (0xf < uStack_250) {
    uVar18 = FUN_00011830(&puStack_268,puStack_268);
  }
  if (cVar5 != '\0') {
    FUN_003496c0(uVar18,param_1);
  }
  FUN_00057020(&lStack_88);
  for (lVar13 = lStack_88; lVar13 != lStack_80; lVar13 = lVar13 + 0x28) {
    FUN_0000f400(&piStack_1d8,lVar13);
    uVar18 = *(undefined8 *)(lVar13 + 0x20);
    uStack_280 = 0;
    uStack_278 = 7;
    uStack_270 = 0xf;
    uStack_288._0_6_ = CONCAT24(_DAT_0067fa8c,_DAT_0067fa88);
    uStack_288._0_7_ = CONCAT16(DAT_0067fa8e,(undefined6)uStack_288);
    uStack_288 = (undefined8 *)(ulonglong)(uint7)uStack_288;
    uStack_1b8 = uVar18;
    cVar5 = FUN_0014cb00(_DAT_00b6b160,uVar18,&uStack_288);
    if (cVar5 != '\0') {
      FUN_000cca30(uVar18,param_1);
      uStack_280 = 0;
      uStack_278 = 7;
      uStack_270 = 0xf;
      uStack_288._0_6_ = CONCAT24(_DAT_0067fa8c,_DAT_0067fa88);
      uStack_288._0_7_ = CONCAT16(DAT_0067fa8e,(undefined6)uStack_288);
      uStack_288 = (undefined8 *)(ulonglong)(uint7)uStack_288;
      FUN_0014ce20(_DAT_00b6b160,uVar18,&uStack_288,1);
    }
    FUN_00010ce0(&piStack_1d8);
  }
  uStack_218 = *(undefined8 *)(param_1 + 2);
  iStack_210 = param_1[4];
  FUN_0000d100(&DAT_006fa550,&uStack_218);
  FUN_001bd0c0(&DAT_006fa9b0,param_1);
  FUN_002f7110(param_1,plVar8);
  if (*_DAT_007ea7e8 == '\0') {
    _DAT_007ce9a0 = param_1[4];
    _DAT_007ce998 = *(undefined8 *)(param_1 + 2);
  }
  else {
    _DAT_007ce994 = param_1[4];
    _DAT_007ce98c = *(undefined8 *)(param_1 + 2);
  }
  puStack_198 = (undefined8 *)0x0;
  uStack_190 = 0;
  uStack_188 = 0;
  uStack_180 = 0;
  puStack_198 = (undefined8 *)FUN_000108e0(0x20);
  uVar18 = uRam00000000006794f8;
  uStack_188 = _DAT_00683990;
  uStack_180 = uRam0000000000683998;
  *puStack_198 = _DAT_006794f0;
  puStack_198[1] = uVar18;
  *(undefined1 *)(puStack_198 + 2) = 0;
  plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_208,&puStack_198);
  cVar5 = *(char *)(*plVar9 + 0x30);
  if (0xf < uStack_180) {
    if ((uStack_180 + 1 < 0x1000) ||
       ((ulonglong)((longlong)puStack_198 + (-8 - puStack_198[-1])) < 0x20)) {
      FUN_0049c290();
      goto LAB_002fcc19;
    }
    FUN_004c2024(0,0,0,0,0);
LAB_002fdb50:
    FUN_004c2024(0,0,0,0,0);
LAB_002fdb69:
    FUN_004c2024(0,0,0,0,0);
LAB_002fdb82:
    FUN_004c2024(0,0,0,0,0);
LAB_002fdb9b:
    FUN_004c2024(0,0,0,0,0);
LAB_002fdbb4:
    FUN_004c2024(0,0,0,0,0);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_002fcc19:
  uStack_188 = uVar4;
  uStack_180 = uVar12;
  puStack_198 = (undefined8 *)((ulonglong)puStack_198 & 0xffffffffffffff00);
  if (cVar5 != '\0') {
    FUN_003498e0();
  }
  cVar5 = (**(code **)(*plVar8 + 0x418))(plVar8);
  uVar18 = extraout_XMM0_Qa_00;
  uVar7 = uVar15;
  if (((cVar5 == '\0') || (*(char *)((longlong)plVar8 + 0x1fc) == '\b')) ||
     ((byte)(*(char *)((longlong)plVar8 + 0x1fc) - 9U) < 2)) {
LAB_002fcf1a:
    bVar2 = false;
  }
  else {
    puStack_118 = (undefined8 *)0x0;
    uStack_110 = 0;
    uStack_108 = 0;
    uStack_100 = 0;
    puStack_118 = (undefined8 *)FUN_000108e0(0x20);
    uVar18 = uRam00000000006795b0;
    uStack_108 = _DAT_00683990;
    uStack_100 = uRam0000000000683998;
    *puStack_118 = _DAT_006795a8;
    puStack_118[1] = uVar18;
    *(undefined1 *)(puStack_118 + 2) = 0;
    uVar7 = uVar15 | 4;
    auStackX_8[0] = uVar7;
    plVar9 = (longlong *)FUN_00010600(0xb6e200,&uStack_218,&puStack_118);
    uVar18 = extraout_XMM0_Qa_01;
    if (*(char *)(*plVar9 + 0x30) == '\0') {
      puStack_138 = (undefined8 *)0x0;
      uStack_130 = 0;
      uStack_128 = 0;
      uStack_120 = 0;
      puStack_138 = (undefined8 *)FUN_000108e0(0x20);
      uVar18 = uRam00000000006797c0;
      uStack_128 = _DAT_006839c0;
      uStack_120 = uRam00000000006839c8;
      *puStack_138 = _DAT_006797b8;
      puStack_138[1] = uVar18;
      *(undefined2 *)(puStack_138 + 2) = _DAT_006797c8;
      *(undefined1 *)((longlong)puStack_138 + 0x12) = DAT_006797ca;
      *(undefined1 *)((longlong)puStack_138 + 0x13) = 0;
      uVar7 = uVar15 | 0xc;
      auStackX_8[0] = uVar7;
      plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_70,&puStack_138);
      if (*(char *)(*plVar9 + 0x30) != '\0') {
        uStack_d8 = 0;
        uStack_d0 = 0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        FUN_0000ca90(&uStack_d8,&DAT_00664158,0x17);
        cVar5 = FUN_000065e0(&uStack_d8,0);
        uVar18 = extraout_XMM0_Qa_02;
        if (cVar5 != '\0') goto LAB_002fcf16;
      }
      uStack_278 = _DAT_00683940;
      uStack_270 = uRam0000000000683948;
      uStack_288 = _DAT_0066dc10;
      uStack_280 = (ulonglong)CONCAT12(DAT_0066dc1a,_DAT_0066dc18);
      uVar7 = uVar15 | 0x1c;
      auStackX_8[0] = uVar7;
      plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_70,&uStack_288);
      uVar18 = extraout_XMM0_Qa_03;
      if (*(char *)(*plVar9 + 0x30) != '\0') {
        piStack_1d8 = (int *)0x0;
        uStack_1d0 = 0;
        uStack_1c8 = 0;
        uStack_1c0 = 0;
        FUN_0000ca90(&piStack_1d8,&DAT_00664188,0xf);
        cVar5 = FUN_000065e0(&piStack_1d8,0);
        uVar18 = extraout_XMM0_Qa_04;
        if (cVar5 != '\0') {
          puStack_158 = (undefined8 *)0x0;
          uStack_150 = 0;
          uStack_148 = 0;
          uStack_140 = 0;
          puStack_158 = (undefined8 *)FUN_000108e0(0x20);
          uVar18 = uRam000000000066dc80;
          uStack_148 = _DAT_006839b0;
          uStack_140 = uRam00000000006839b8;
          *puStack_158 = _DAT_0066dc78;
          puStack_158[1] = uVar18;
          *(undefined2 *)(puStack_158 + 2) = _DAT_0066dc88;
          *(undefined1 *)((longlong)puStack_158 + 0x12) = 0;
          uVar7 = uVar15 | 0x3c;
          auStackX_8[0] = uVar7;
          plVar9 = (longlong *)FUN_00010150(0xb6ca70,&puStack_1f8,&puStack_158);
          uVar18 = extraout_XMM0_Qa_05;
          if (*(int *)(*plVar9 + 0x30) == 1) {
            puStack_178 = (undefined8 *)0x0;
            uStack_170 = 0;
            uStack_168 = 0;
            uStack_160 = 0;
            puStack_178 = (undefined8 *)FUN_000108e0(0x20);
            uVar18 = uRam0000000000679810;
            uStack_168 = _DAT_006839a0;
            uStack_160 = uRam00000000006839a8;
            *puStack_178 = _DAT_00679808;
            puStack_178[1] = uVar18;
            *(undefined1 *)(puStack_178 + 2) = DAT_00679818;
            *(undefined1 *)((longlong)puStack_178 + 0x11) = 0;
            uVar7 = uVar15 | 0x7c;
            auStackX_8[0] = uVar7;
            plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_60,&puStack_178);
            uVar18 = extraout_XMM0_Qa_06;
            if (*(char *)(*plVar9 + 0x30) != '\0') goto LAB_002fcf16;
          }
        }
      }
      goto LAB_002fcf1a;
    }
LAB_002fcf16:
    bVar2 = true;
  }
  if ((uVar7 & 0x40) != 0) {
    uVar7 = uVar7 & 0xffffffbf;
    if (0xf < uStack_160) {
      if ((0xfff < uStack_160 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_178 + (-8 - puStack_178[-1])))) goto LAB_002fdb50;
      uVar18 = FUN_0049c290();
    }
    uStack_168 = uVar4;
    uStack_160 = uVar12;
    puStack_178 = (undefined8 *)((ulonglong)puStack_178 & 0xffffffffffffff00);
  }
  if ((uVar7 & 0x20) != 0) {
    uVar7 = uVar7 & 0xffffffdf;
    if (0xf < uStack_140) {
      if ((0xfff < uStack_140 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_158 + (-8 - puStack_158[-1])))) goto LAB_002fdb69;
      uVar18 = FUN_0049c290();
    }
    uStack_148 = uVar4;
    uStack_140 = uVar12;
    puStack_158 = (undefined8 *)((ulonglong)puStack_158 & 0xffffffffffffff00);
  }
  if ((uVar7 & 0x10) != 0) {
    uVar7 = uVar7 & 0xffffffef;
    if (0xf < uStack_270) {
      if ((0xfff < uStack_270 + 1) &&
         (0x1f < (ulonglong)((longlong)uStack_288 + (-8 - uStack_288[-1])))) goto LAB_002fdb82;
      uVar18 = FUN_0049c290();
    }
    uStack_278 = uVar4;
    uStack_270 = uVar12;
    uStack_288 = (undefined8 *)((ulonglong)uStack_288 & 0xffffffffffffff00);
  }
  if ((uVar7 & 8) != 0) {
    uVar7 = uVar7 & 0xfffffff7;
    if (0xf < uStack_120) {
      if ((0xfff < uStack_120 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_138 + (-8 - puStack_138[-1])))) goto LAB_002fdb9b;
      uVar18 = FUN_0049c290();
    }
    uStack_128 = uVar4;
    uStack_120 = uVar12;
    puStack_138 = (undefined8 *)((ulonglong)puStack_138 & 0xffffffffffffff00);
  }
  if ((uVar7 & 4) != 0) {
    uVar7 = uVar7 & 0xfffffffb;
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_118 + (-8 - puStack_118[-1])))) goto LAB_002fdbb4;
      uVar18 = FUN_0049c290();
    }
    uStack_108 = uVar4;
    uStack_100 = uVar12;
    puStack_118 = (undefined8 *)((ulonglong)puStack_118 & 0xffffffffffffff00);
  }
  uVar15 = uVar7;
  if (bVar2) {
    FUN_002f4550(uVar18,param_1,0x7ce980);
    puStack_f8 = (undefined8 *)0x0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    uStack_e0 = 0;
    puStack_f8 = (undefined8 *)FUN_000108e0(0x20);
    uVar18 = uRam00000000006795b0;
    uStack_e8 = _DAT_00683990;
    uStack_e0 = uRam0000000000683998;
    *puStack_f8 = _DAT_006795a8;
    puStack_f8[1] = uVar18;
    *(undefined1 *)(puStack_f8 + 2) = 0;
    uVar15 = uVar7 | 0x80;
    auStackX_8[0] = uVar15;
    plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_98,&puStack_f8);
    if (*(char *)(*plVar9 + 0x30) == '\0') {
LAB_002fd19e:
      bVar2 = true;
    }
    else {
      puStack_248 = (undefined8 *)0x0;
      uStack_240 = 0;
      uStack_238 = 0;
      uStack_230 = 0;
      puStack_248 = (undefined8 *)FUN_000108e0(0x20);
      uVar18 = uRam00000000006642d8;
      uStack_238 = 0x14;
      uStack_230 = 0x1f;
      *puStack_248 = _DAT_006642d0;
      puStack_248[1] = uVar18;
      *(undefined4 *)(puStack_248 + 2) = _DAT_006642e0;
      *(undefined1 *)((longlong)puStack_248 + 0x14) = 0;
      cVar5 = FUN_000065e0(&puStack_248,0);
      if (cVar5 == '\0') goto LAB_002fd19e;
      bVar2 = false;
    }
    if ((char)uVar15 < '\0') {
      if (0xf < uStack_e0) {
        if ((0xfff < uStack_e0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_f8 + (-8 - puStack_f8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_0049c290();
      }
      uStack_e8 = uVar4;
      uStack_e0 = uVar12;
      puStack_f8 = (undefined8 *)((ulonglong)puStack_f8 & 0xffffffffffffff00);
      uVar15 = uVar7;
    }
    if (bVar2) {
      puStack_268 = (undefined8 *)0x0;
      uStack_260 = 0;
      uStack_258 = 0;
      uStack_250 = 0;
      puStack_268 = (undefined8 *)FUN_000108e0(0x20);
      uVar18 = uRam00000000006797f8;
      uStack_258 = _DAT_006839f0;
      uStack_250 = uRam00000000006839f8;
      *puStack_268 = _DAT_006797f0;
      puStack_268[1] = uVar18;
      *(undefined4 *)(puStack_268 + 2) = _DAT_00679800;
      *(undefined2 *)((longlong)puStack_268 + 0x14) = _DAT_00679804;
      *(undefined1 *)((longlong)puStack_268 + 0x16) = 0;
      auStackX_8[0] = uVar15 | 0x2000;
      plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_228,&puStack_268);
      cVar5 = *(char *)(*plVar9 + 0x30);
      if (0xf < uStack_250) {
        if ((0xfff < uStack_250 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_268 + (-8 - puStack_268[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          goto LAB_002fdbf7;
        }
        FUN_0049c290();
      }
      puStack_268 = (undefined8 *)((ulonglong)puStack_268 & 0xffffffffffffff00);
      uStack_250 = uVar12;
      uStack_258 = uVar4;
      if (cVar5 != '\0') {
        iVar16 = FUN_001a5520();
        param_1[5] = iVar16;
        iVar16 = FUN_001a5520();
        param_1[6] = iVar16;
      }
    }
  }
  lVar13 = (**(code **)(*_DAT_007ea8a8 + 0x240))();
  if (((lVar13 != 0) && (_DAT_0080a9e0 == 0)) &&
     (cVar5 = (**(code **)(*plVar8 + 0x418))(plVar8), cVar5 != '\0')) {
    uStack_278 = _DAT_00683950;
    uStack_270 = uRam0000000000683958;
    uStack_288 = (undefined8 *)_DAT_006793c0;
    uStack_280 = (ulonglong)_DAT_006793c8;
    auStackX_8[0] = uVar15 | 0x100;
    plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_228,&uStack_288);
    if (*(char *)(*plVar9 + 0x30) == '\0') {
LAB_002fd3da:
      bVar2 = false;
    }
    else {
      puStack_248 = (undefined8 *)0x0;
      uStack_240 = 0;
      uStack_238 = 0;
      uStack_230 = 0;
      puStack_248 = (undefined8 *)FUN_000108e0(0x20);
      uVar18 = uRam0000000000664260;
      uStack_238 = 0x10;
      uStack_230 = 0x1f;
      *puStack_248 = _DAT_00664258;
      puStack_248[1] = uVar18;
      *(undefined1 *)(puStack_248 + 2) = 0;
      cVar5 = FUN_000065e0(&puStack_248,0);
      if (cVar5 == '\0') goto LAB_002fd3da;
      bVar2 = true;
    }
    if (0xf < uStack_270) {
      FUN_00011830(&uStack_288,uStack_288);
    }
    uStack_288 = (undefined8 *)((ulonglong)uStack_288 & 0xffffffffffffff00);
    uStack_270 = uVar12;
    uStack_278 = uVar4;
    if (bVar2) {
      uVar18 = FUN_0002f990(plVar8,&uStack_218);
      fVar17 = (float)FUN_00005de0(uVar18);
      if (_DAT_006831a8 < fVar17) {
        puStack_268 = (undefined8 *)0x0;
        uStack_260 = 0;
        uStack_258 = 0;
        uStack_250 = 0;
        puStack_268 = (undefined8 *)FUN_000108e0(0x20);
        uVar18 = uRam00000000006796b0;
        uStack_258 = _DAT_006839e0;
        uStack_250 = uRam00000000006839e8;
        *puStack_268 = _DAT_006796a8;
        puStack_268[1] = uVar18;
        *(undefined4 *)(puStack_268 + 2) = _DAT_006796b8;
        *(undefined1 *)((longlong)puStack_268 + 0x14) = DAT_006796bc;
        *(undefined1 *)((longlong)puStack_268 + 0x15) = 0;
        puStack_1f8 = (undefined8 *)0x0;
        uStack_1f0 = 0;
        uStack_1e8 = 0;
        uStack_1e0 = 0;
        puStack_1f8 = (undefined8 *)FUN_000108e0(0x20);
        uVar18 = uRam0000000000679220;
        uStack_1e8 = _DAT_006839b0;
        uStack_1e0 = uRam00000000006839b8;
        *puStack_1f8 = _DAT_00679218;
        puStack_1f8[1] = uVar18;
        *(undefined2 *)(puStack_1f8 + 2) = _DAT_00679228;
        *(undefined1 *)((longlong)puStack_1f8 + 0x12) = 0;
        plVar9 = (longlong *)FUN_00010150(0xb6ca70,auStack_98,&puStack_1f8);
        lVar13 = *plVar9;
        plVar9 = (longlong *)FUN_00010150(0xb6ca70,auStack_60,&puStack_268);
        fVar17 = (float)*(int *)(*plVar9 + 0x30) * _DAT_00683178;
        iVar16 = *(int *)(lVar13 + 0x30);
        if (0xf < uStack_1e0) {
          FUN_00011830(&puStack_1f8,puStack_1f8);
        }
        uStack_1e8 = uVar4;
        uStack_1e0 = uVar12;
        puStack_1f8 = (undefined8 *)((ulonglong)puStack_1f8 & 0xffffffffffffff00);
        if (0xf < uStack_250) {
          FUN_00011830(&puStack_268,puStack_268);
        }
        puStack_268 = (undefined8 *)0x0;
        uStack_260 = 0;
        uStack_258 = 0;
        uStack_250 = 0;
        puStack_268 = (undefined8 *)FUN_000108e0(0x20);
        uVar18 = uRam0000000000679220;
        uStack_258 = _DAT_006839b0;
        uStack_250 = uRam00000000006839b8;
        *puStack_268 = _DAT_00679218;
        puStack_268[1] = uVar18;
        *(undefined2 *)(puStack_268 + 2) = _DAT_00679228;
        *(undefined1 *)((longlong)puStack_268 + 0x12) = 0;
        plVar9 = (longlong *)FUN_00010150(0xb6ca70,auStack_98,&puStack_268);
        uVar6 = *(undefined4 *)(*plVar9 + 0x30);
        uVar18 = extraout_XMM0_Qa_07;
        if (0xf < uStack_250) {
          uVar18 = FUN_00011830(&puStack_268,puStack_268);
        }
        iVar16 = FUN_002fdc10(uVar18,(int)(fVar17 * (float)iVar16),uVar6);
        *_DAT_007ea7e8 = iVar16 < *(int *)(_DAT_007ea7e0 + 0x580);
      }
    }
    iVar10 = *(int *)(_DAT_007ea8b8 + 0x20) - _DAT_007ea910;
    iVar16 = -iVar10;
    if (0 < iVar10) {
      iVar16 = iVar10;
    }
    uStack_288 = (undefined8 *)0x0;
    uStack_280 = 0;
    uStack_278 = 0;
    uStack_270 = 0;
    uStack_288 = (undefined8 *)FUN_000108e0(0x20);
    uVar18 = uRam0000000000679220;
    uStack_278 = _DAT_006839b0;
    uStack_270 = uRam00000000006839b8;
    *uStack_288 = _DAT_00679218;
    uStack_288[1] = uVar18;
    *(undefined2 *)(uStack_288 + 2) = _DAT_00679228;
    *(undefined1 *)((longlong)uStack_288 + 0x12) = 0;
    plVar9 = (longlong *)FUN_00010150(0xb6ca70,auStack_228,&uStack_288);
    iVar10 = *(int *)(*plVar9 + 0x30);
    if (0xf < uStack_270) {
      FUN_00011830(&uStack_288,uStack_288);
    }
    lVar13 = _DAT_007ea7e0;
    uStack_278 = uVar4;
    uStack_270 = uVar12;
    uStack_288 = (undefined8 *)((ulonglong)uStack_288 & 0xffffffffffffff00);
    if ((*(int *)(_DAT_007ea7e0 + 0x580) < 1) || (iVar16 <= iVar10)) {
      if (*_DAT_007ea7e8 == '\0') goto LAB_002fd6e1;
    }
    else {
      *_DAT_007ea7e8 = '\x01';
    }
    _DAT_007ea8ec = *(undefined4 *)(lVar13 + 0x580);
    _DAT_007ea910 = *(int *)(_DAT_007ea8b8 + 0x20);
  }
LAB_002fd6e1:
  FUN_002f6d40(param_1,plVar8);
  DAT_007ce9c3 = *_DAT_007ea7e8;
  puStack_248 = (undefined8 *)0x0;
  uStack_240 = 0;
  uStack_238 = 0;
  uStack_230 = 0;
  puStack_248 = (undefined8 *)FUN_000108e0(0x20);
  uVar18 = uRam0000000000679b80;
  uStack_238 = _DAT_006839c0;
  uStack_230 = uRam00000000006839c8;
  *puStack_248 = _DAT_00679b78;
  puStack_248[1] = uVar18;
  *(undefined2 *)(puStack_248 + 2) = _DAT_00679b88;
  *(undefined1 *)((longlong)puStack_248 + 0x12) = DAT_00679b8a;
  *(undefined1 *)((longlong)puStack_248 + 0x13) = 0;
  uVar7 = uVar15 | 0x200;
  auStackX_8[0] = uVar7;
  plVar8 = (longlong *)FUN_00010600(0xb6e200,auStack_228,&puStack_248);
  if (*(char *)(*plVar8 + 0x30) == '\0') {
LAB_002fd7f7:
    bVar2 = false;
  }
  else {
    puStack_268 = (undefined8 *)0x0;
    uStack_260 = 0;
    uStack_258 = 0;
    uStack_250 = 0;
    puStack_268 = (undefined8 *)FUN_000108e0(0x20);
    uVar18 = uRam0000000000679b60;
    uStack_258 = _DAT_00683a30;
    uStack_250 = uRam0000000000683a38;
    *puStack_268 = _DAT_00679b58;
    puStack_268[1] = uVar18;
    puStack_268[2] = _DAT_00679b68;
    *(undefined2 *)(puStack_268 + 3) = _DAT_00679b70;
    *(undefined1 *)((longlong)puStack_268 + 0x1a) = 0;
    uVar7 = uVar15 | 0x600;
    auStackX_8[0] = uVar7;
    plVar8 = (longlong *)FUN_00010600(0xb6e200,auStack_228,&puStack_268);
    if (*(char *)(*plVar8 + 0x30) == '\0') goto LAB_002fd7f7;
    bVar2 = true;
  }
  if (uVar7 >> 10 != 0) {
    uVar7 = uVar7 & 0xfffffbff;
    if (0xf < uStack_250) {
      if ((0xfff < uStack_250 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_268 + (-8 - puStack_268[-1])))) {
LAB_002fdbf7:
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      FUN_0049c290();
    }
    uStack_258 = uVar4;
    uStack_250 = uVar12;
    puStack_268 = (undefined8 *)((ulonglong)puStack_268 & 0xffffffffffffff00);
  }
  if (((uVar7 >> 9 & 1) != 0) && (0xf < uStack_230)) {
    if ((0xfff < uStack_230 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_248 + (-8 - puStack_248[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0049c290();
  }
  if (bVar2) {
    auStackX_8[0] = auStackX_8[0] & 0xffff0000;
    auStackX_10[0] = 0;
    FUN_002f4450(&DAT_007ce9a4,param_1 + 2,uVar14);
    *(undefined2 *)(param_1 + 0xc) = (undefined2)auStackX_8[0];
    *(undefined2 *)((longlong)param_1 + 0x32) = auStackX_10[0];
  }
  _DAT_007d4a68 = *(undefined8 *)(param_1 + 2);
  _DAT_007d4a70 = param_1[4];
  FUN_0000eac0(&lStack_88);
  return;
}

