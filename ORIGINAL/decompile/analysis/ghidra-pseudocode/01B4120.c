/* Ghidra decompilation of payload RVA 0x1B4120.
   Recorded boundary 8716 bytes; Ghidra body 8716 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001b4120(longlong param_1,longlong *param_2,uint *param_3,float *param_4)

{
  ulonglong *puVar1;
  float fVar2;
  code *pcVar3;
  undefined8 ******ppppppuVar4;
  byte ******ppppppbVar5;
  char cVar6;
  char cVar7;
  undefined1 uVar8;
  byte bVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  longlong *plVar15;
  undefined8 uVar16;
  longlong *plVar17;
  float *pfVar18;
  longlong lVar19;
  ulonglong uVar20;
  byte *******pppppppbVar21;
  byte *******pppppppbVar22;
  longlong *plVar23;
  undefined8 uVar24;
  undefined8 *puVar25;
  longlong lVar26;
  float *pfVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  undefined8 *******pppppppuVar31;
  longlong lVar32;
  uint uVar33;
  ulonglong uVar34;
  longlong unaff_GS_OFFSET;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  double dVar43;
  double dVar44;
  undefined8 extraout_XMM0_Qb;
  float fVar45;
  undefined1 auVar46 [16];
  undefined8 in_stack_fffffffffffffd98;
  undefined8 uStack_250;
  float fStack_248;
  char cStack_240;
  char cStack_23f;
  bool bStack_23e;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  ulonglong uStack_220;
  undefined8 uStack_218;
  float fStack_210;
  float afStack_208 [2];
  undefined8 uStack_200;
  float fStack_1f8;
  undefined8 ******ppppppuStack_1f0;
  undefined8 uStack_1e8;
  ulonglong uStack_1e0;
  ulonglong uStack_1d8;
  float afStack_1d0 [2];
  float afStack_1c8 [4];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  ulonglong uStack_1a0;
  byte ******ppppppbStack_198;
  undefined8 uStack_190;
  ulonglong uStack_188;
  ulonglong uStack_180;
  undefined8 ******ppppppuStack_178;
  undefined8 uStack_170;
  longlong lStack_168;
  ulonglong uStack_160;
  undefined8 ******ppppppuStack_158;
  undefined8 uStack_150;
  longlong lStack_148;
  ulonglong uStack_140;
  byte ******ppppppbStack_138;
  undefined8 uStack_130;
  longlong lStack_128;
  ulonglong uStack_120;
  undefined8 ******ppppppuStack_118;
  undefined8 uStack_110;
  longlong lStack_108;
  ulonglong uStack_100;
  undefined8 ******ppppppuStack_f8;
  undefined8 uStack_f0;
  longlong lStack_e8;
  ulonglong uStack_e0;
  undefined8 ******ppppppuStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  ulonglong uStack_c0;
  
  uVar29 = 0;
  uVar10 = 0;
  uVar12 = 0;
  afStack_1d0[0] = 1.0;
  afStack_208[0] = 0.0;
  uStack_238 = (undefined8 *)0x0;
  uStack_230 = 0;
  uStack_228 = 0;
  uStack_220 = 0;
  uStack_238 = (undefined8 *)FUN_000108e0(0x20);
  uVar16 = uRam000000000066dd18;
  uStack_228 = _DAT_006839f0;
  uStack_220 = uRam00000000006839f8;
  *uStack_238 = _DAT_0066dd10;
  uStack_238[1] = uVar16;
  *(undefined4 *)(uStack_238 + 2) = _DAT_0066dd20;
  *(undefined2 *)((longlong)uStack_238 + 0x14) = _DAT_0066dd24;
  *(undefined1 *)((longlong)uStack_238 + 0x16) = 0;
  plVar15 = (longlong *)FUN_0000fc90(0xb6caf0,&uStack_1b8,&uStack_238);
  fVar2 = *(float *)(*plVar15 + 0x30);
  pfVar18 = afStack_208;
  if (0.0 <= fVar2) {
    pfVar18 = (float *)(*plVar15 + 0x30);
  }
  pfVar27 = afStack_1d0;
  if (fVar2 <= _DAT_006832b0) {
    pfVar27 = pfVar18;
  }
  fVar2 = *pfVar27;
  if (0xf < uStack_220) {
    if ((uStack_220 + 1 < 0x1000) ||
       ((ulonglong)((longlong)uStack_238 + (-8 - uStack_238[-1])) < 0x20)) {
      FUN_0049c290();
      goto LAB_001b426c;
    }
    FUN_004c2024(0,0,0,0,0);
LAB_001b6288:
    FUN_00005ce0();
LAB_001b628d:
    FUN_004c2024(0,0,0,0,0);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
LAB_001b426c:
  uVar30 = (ulonglong)_DAT_007e4790;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar30 * 8) + 0x10) <
       _DAT_00b6e7d0) && (FUN_0049be68(&DAT_00b6e7d0), _DAT_00b6e7d0 == -1)) {
    uVar16 = (*_DAT_0058f610)(0x66deb8);
    _DAT_00b6e778 = (code *)(*_DAT_0058f600)(uVar16,0x66dea8);
    FUN_0049bdfc(&DAT_00b6e7d0);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar30 * 8) + 0x10) <
       _DAT_00b6e788) && (FUN_0049be68(&DAT_00b6e788), _DAT_00b6e788 == -1)) {
    uVar16 = (*_DAT_0058f610)(0x66deb8);
    _DAT_00b6e7b0 = (code *)(*_DAT_0058f600)(uVar16,0x66dec8);
    FUN_0049bdfc(&DAT_00b6e788);
  }
  plVar15 = (longlong *)(**(code **)(*param_2 + 0x8b8))(param_2);
  if (plVar15 == (longlong *)0x0) {
    return;
  }
  uStack_250 = (code *)plVar15;
  plVar17 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
  if (plVar17 == (longlong *)0x0) {
    iVar13 = -1;
  }
  else {
    iVar13 = (**(code **)(*plVar17 + 0x48))(plVar17);
  }
  lVar26 = -1;
  if (iVar13 != _DAT_006faba4) {
    _DAT_00b6b770 = 0;
    _DAT_00b6b778 = 0;
    _DAT_006faba4 = FUN_00007330(plVar15);
  }
  uStack_238 = (undefined8 *)0x0;
  uStack_230 = 0;
  uStack_228 = 0;
  uStack_220 = 0;
  uStack_238 = (undefined8 *)FUN_000108e0(0x20);
  uVar16 = uRam000000000066de08;
  uStack_228 = _DAT_006839f0;
  uStack_220 = uRam00000000006839f8;
  *uStack_238 = _DAT_0066de00;
  uStack_238[1] = uVar16;
  *(undefined4 *)(uStack_238 + 2) = _DAT_0066de10;
  *(undefined2 *)((longlong)uStack_238 + 0x14) = _DAT_0066de14;
  *(undefined1 *)((longlong)uStack_238 + 0x16) = 0;
  plVar17 = (longlong *)FUN_00010600(0xb6e200,&uStack_1b8,&uStack_238);
  cVar6 = *(char *)(*plVar17 + 0x30);
  if (0xf < uStack_220) {
    FUN_00011830(&uStack_238,uStack_238);
  }
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
  if (cVar6 != '\0') {
    uStack_238 = (undefined8 *)0x0;
    uStack_230 = 0;
    uStack_228 = 0;
    uStack_220 = 0;
    uStack_238 = (undefined8 *)FUN_000108e0(0x20);
    uVar16 = uRam000000000066de40;
    uStack_228 = _DAT_00683990;
    uStack_220 = uRam0000000000683998;
    *uStack_238 = _DAT_0066de38;
    uStack_238[1] = uVar16;
    *(undefined1 *)(uStack_238 + 2) = 0;
    plVar15 = (longlong *)FUN_00010150(0xb6ca70,&uStack_1b8,&uStack_238);
    fVar38 = *(float *)(*plVar15 + 0x30);
    afStack_208[0] = fVar38;
    if (0xf < uStack_220) {
      FUN_00011830(&uStack_238,uStack_238);
    }
    uStack_218 = (undefined8 *******)CONCAT44(uStack_218._4_4_,0xff);
    afStack_1d0[0] = 1.4013e-45;
    pfVar18 = afStack_1d0;
    if (0 < (int)fVar38) {
      pfVar18 = afStack_208;
    }
    pfVar27 = (float *)&uStack_218;
    if ((int)fVar38 < 0x100) {
      pfVar27 = pfVar18;
    }
    cVar6 = FUN_000932c0(*pfVar27);
    uVar33 = *param_3;
    uVar30 = uVar29;
    uVar28 = uVar29;
    do {
      uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
      uVar33 = uVar33 + 1;
      plVar15 = (longlong *)uStack_250;
      if (999 < (int)uVar28) goto LAB_001b4558;
      cVar7 = FUN_000932c0(uVar33);
      uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
      if ((cVar7 != '\0') && (cVar7 == cVar6)) {
        uVar30 = (ulonglong)uVar33;
      }
      uVar28 = (ulonglong)((int)uVar28 + 1);
    } while ((uint)uVar30 == 0);
    *param_3 = (uint)uVar30;
    plVar15 = (longlong *)uStack_250;
  }
LAB_001b4558:
  lVar19 = (**(code **)(*plVar15 + 0xb10))(plVar15);
  ppppppuStack_1f0 = (undefined8 *******)0x0;
  uStack_1e8 = 0;
  uStack_1e0 = 0;
  uStack_1d8 = 0;
  lVar32 = -1;
  do {
    lVar32 = lVar32 + 1;
  } while (*(char *)(lVar19 + lVar32) != '\0');
  FUN_0000ca90(&ppppppuStack_1f0,lVar19);
  uVar30 = uStack_1d8;
  ppppppbStack_198 = (byte ******)0x0;
  uStack_190 = 0;
  uVar28 = 3;
  if (uStack_1e0 < 3) {
    uVar28 = uStack_1e0;
  }
  uStack_218 = &ppppppuStack_1f0;
  if (0xf < uStack_1d8) {
    uStack_218 = (undefined8 *******)ppppppuStack_1f0;
  }
  if (0x7fffffffffffffff < uVar28) goto LAB_001b6288;
  uStack_188 = uVar28;
  if (uVar28 < 0x10) {
    uStack_180 = 0xf;
    FUN_0056b4d0(&ppppppbStack_198,uStack_218,uVar28);
    *(undefined1 *)((longlong)&ppppppbStack_198 + uVar28) = 0;
    uVar28 = uStack_188;
    pppppppbVar21 = (byte *******)ppppppbStack_198;
    uVar34 = uStack_180;
  }
  else {
    uVar20 = uVar28 | 0xf;
    uVar34 = 0x7fffffffffffffff;
    if ((uVar20 < 0x8000000000000000) && (uVar34 = uVar20, uVar20 < 0x16)) {
      uVar34 = 0x16;
    }
    pppppppbVar21 = (byte *******)FUN_000108e0(uVar34 + 1);
    ppppppbStack_198 = (byte ******)pppppppbVar21;
    uStack_180 = uVar34;
    FUN_0056b4d0(pppppppbVar21,uStack_218,uVar28);
    *(byte *)((longlong)pppppppbVar21 + uVar28) = 0;
  }
  pppppppbVar22 = &ppppppbStack_198;
  if (0xf < uVar34) {
    pppppppbVar22 = pppppppbVar21;
  }
  if (uVar28 == 3) {
    bVar35 = *(byte *)pppppppbVar22 < 0x6d;
    if (((*(byte *)pppppppbVar22 != 0x6d) ||
        (bVar35 = *(byte *)((longlong)pppppppbVar22 + 1) < 0x67,
        *(byte *)((longlong)pppppppbVar22 + 1) != 0x67)) ||
       (bVar35 = *(byte *)((longlong)pppppppbVar22 + 2) < 0x5f,
       *(byte *)((longlong)pppppppbVar22 + 2) != 0x5f)) {
      uVar12 = -(uint)bVar35 | 1;
    }
    bStack_23e = uVar12 == 0;
  }
  else {
    bStack_23e = false;
  }
  if (0xf < uVar34) {
    pppppppbVar22 = pppppppbVar21;
    if ((0xfff < uVar34 + 1) &&
       (pppppppbVar22 = (byte *******)pppppppbVar21[-1],
       (byte *)0x1f < (byte *)((longlong)pppppppbVar21 + (-8 - (longlong)pppppppbVar22))))
    goto LAB_001b628d;
    FUN_0049c290(pppppppbVar22);
  }
  bVar37 = false;
  bVar35 = false;
  uStack_238 = (undefined8 *)0x0;
  uStack_230 = 0;
  uStack_228 = 0;
  uStack_220 = 0;
  uStack_238 = (undefined8 *)FUN_000108e0(0x20);
  uVar16 = uRam000000000066ddb0;
  uStack_228 = _DAT_006839b0;
  uStack_220 = uRam00000000006839b8;
  *uStack_238 = _DAT_0066dda8;
  uStack_238[1] = uVar16;
  *(undefined2 *)(uStack_238 + 2) = _DAT_0066ddb8;
  *(undefined1 *)((longlong)uStack_238 + 0x12) = 0;
  plVar15 = (longlong *)FUN_00010150(0xb6ca70,&uStack_1b8,&uStack_238);
  uVar11 = *(undefined4 *)(*plVar15 + 0x30);
  if (0xf < uStack_220) {
    if ((0xfff < uStack_220 + 1) &&
       (0x1f < (ulonglong)((longlong)uStack_238 + (-8 - uStack_238[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_0049c290();
  }
  plVar15 = (longlong *)uStack_250;
  uStack_228 = _DAT_00683890;
  uStack_220 = uRam0000000000683898;
  uStack_238 = (undefined8 *)((ulonglong)uStack_238 & 0xffffffffffffff00);
  switch(uVar11) {
  case 0:
    ppppppuStack_158 = (undefined8 *******)0x0;
    uStack_150 = 0;
    lStack_148 = 0;
    uStack_140 = 0;
    uVar28 = 5;
    if (uStack_1e0 < 5) {
      uVar28 = uStack_1e0;
    }
    pppppppuVar31 = &ppppppuStack_1f0;
    if (0xf < uVar30) {
      pppppppuVar31 = (undefined8 *******)ppppppuStack_1f0;
    }
    FUN_0000ca90(&ppppppuStack_158,pppppppuVar31,uVar28);
    pppppppuVar31 = &ppppppuStack_158;
    if (0xf < uStack_140) {
      pppppppuVar31 = (undefined8 *******)ppppppuStack_158;
    }
    uVar12 = 0;
    uVar30 = uVar29;
    if (lStack_148 == 5) {
      do {
        uVar28 = uVar30 + 1;
        if (*(byte *)((longlong)pppppppuVar31 + uVar30) != *(byte *)(uVar30 + 0x66df18)) {
          uVar33 = -(uint)(*(byte *)((longlong)pppppppuVar31 + uVar30) <
                          *(byte *)(uVar30 + 0x66df18)) | 1;
          break;
        }
        uVar30 = uVar28;
        uVar33 = uVar12;
      } while (uVar28 != 5);
      bVar35 = uVar33 == 0;
    }
    else {
      bVar35 = false;
    }
    if (0xf < uStack_140) {
      FUN_00011830(&ppppppuStack_158,ppppppuStack_158);
    }
    ppppppbStack_138 = (byte ******)0x0;
    uStack_130 = 0;
    lStack_128 = 0;
    uStack_120 = 0;
    uVar30 = 3;
    if (uStack_1e0 < 3) {
      uVar30 = uStack_1e0;
    }
    pppppppuVar31 = &ppppppuStack_1f0;
    if (0xf < uStack_1d8) {
      pppppppuVar31 = (undefined8 *******)ppppppuStack_1f0;
    }
    FUN_0000ca90(&ppppppbStack_138,pppppppuVar31,uVar30);
    uVar30 = uStack_120;
    ppppppbVar5 = ppppppbStack_138;
    bVar37 = false;
    afStack_208[0] = 1.58347e-43;
    pppppppbVar21 = &ppppppbStack_138;
    if (0xf < uStack_120) {
      pppppppbVar21 = (byte *******)ppppppbStack_138;
    }
    if (lStack_128 == 3) {
      bVar36 = *(byte *)pppppppbVar21 < 99;
      if (((*(byte *)pppppppbVar21 != 99) ||
          (bVar36 = *(byte *)((longlong)pppppppbVar21 + 1) < 0x77,
          *(byte *)((longlong)pppppppbVar21 + 1) != 0x77)) ||
         (bVar36 = *(byte *)((longlong)pppppppbVar21 + 2) < 0x5f, uVar33 = uVar12,
         *(byte *)((longlong)pppppppbVar21 + 2) != 0x5f)) {
        uVar33 = -(uint)bVar36 | 1;
      }
      if (uVar33 != 0) goto code_r0x001b4a49;
code_r0x001b497e:
      cStack_23f = '\x01';
    }
    else {
code_r0x001b4a49:
      ppppppuStack_178 = (undefined8 *******)0x0;
      uStack_170 = 0;
      lStack_168 = 0;
      uStack_160 = 0;
      uVar28 = 4;
      if (uStack_1e0 < 4) {
        uVar28 = uStack_1e0;
      }
      pppppppuVar31 = &ppppppuStack_1f0;
      if (0xf < uStack_1d8) {
        pppppppuVar31 = (undefined8 *******)ppppppuStack_1f0;
      }
      FUN_0000ca90(&ppppppuStack_178,pppppppuVar31,uVar28);
      bVar37 = true;
      pppppppuVar31 = &ppppppuStack_178;
      if (0xf < uStack_160) {
        pppppppuVar31 = (undefined8 *******)ppppppuStack_178;
      }
      uVar28 = uVar29;
      if (lStack_168 == 4) {
        do {
          uVar34 = uVar28 + 1;
          if (*(byte *)((longlong)pppppppuVar31 + uVar28) != *(byte *)(uVar28 + 0x66df40)) {
            uVar10 = -(uint)(*(byte *)((longlong)pppppppuVar31 + uVar28) <
                            *(byte *)(uVar28 + 0x66df40)) | 1;
            break;
          }
          uVar28 = uVar34;
        } while (uVar34 != 4);
        if (uVar10 == 0) goto code_r0x001b497e;
      }
      if (bVar35) goto code_r0x001b497e;
      cStack_23f = '\0';
    }
    if ((bVar37) && (0xf < uStack_160)) {
      FUN_00011830(&ppppppuStack_178,ppppppuStack_178);
    }
    if (0xf < uVar30) {
      FUN_00011830(&ppppppbStack_138,ppppppbVar5,uVar30);
    }
    ppppppuStack_118 = (undefined8 *******)0x0;
    uStack_110 = 0;
    lStack_108 = 0;
    uStack_100 = 0;
    uVar30 = 5;
    if (uStack_1e0 < 5) {
      uVar30 = uStack_1e0;
    }
    pppppppuVar31 = &ppppppuStack_1f0;
    if (0xf < uStack_1d8) {
      pppppppuVar31 = (undefined8 *******)ppppppuStack_1f0;
    }
    FUN_0000ca90(&ppppppuStack_118,pppppppuVar31,uVar30);
    pppppppuVar31 = &ppppppuStack_118;
    if (0xf < uStack_100) {
      pppppppuVar31 = (undefined8 *******)ppppppuStack_118;
    }
    uVar30 = uVar29;
    if (lStack_108 == 6) {
      do {
        uVar28 = uVar30 + 1;
        if (*(byte *)((longlong)pppppppuVar31 + uVar30) != *(byte *)(uVar30 + 0x66df38)) {
          uVar10 = -(uint)(*(byte *)((longlong)pppppppuVar31 + uVar30) <
                          *(byte *)(uVar30 + 0x66df38)) | 1;
          break;
        }
        uVar30 = uVar28;
        uVar10 = uVar12;
      } while (uVar28 != 6);
      cStack_240 = uVar10 == 0;
    }
    else {
      cStack_240 = false;
    }
    if (0xf < uStack_100) {
      FUN_00011830(&ppppppuStack_118,ppppppuStack_118);
    }
    ppppppuStack_f8 = (undefined8 *******)0x0;
    uStack_f0 = 0;
    lStack_e8 = 0;
    uStack_e0 = 0;
    uVar30 = 6;
    if (uStack_1e0 < 6) {
      uVar30 = uStack_1e0;
    }
    pppppppuVar31 = &ppppppuStack_1f0;
    if (0xf < uStack_1d8) {
      pppppppuVar31 = (undefined8 *******)ppppppuStack_1f0;
    }
    FUN_0000ca90(&ppppppuStack_f8,pppppppuVar31,uVar30);
    pppppppuVar31 = &ppppppuStack_f8;
    if (0xf < uStack_e0) {
      pppppppuVar31 = (undefined8 *******)ppppppuStack_f8;
    }
    uVar30 = uVar29;
    if (lStack_e8 == 6) {
      do {
        uVar28 = uVar30 + 1;
        if (*(byte *)((longlong)pppppppuVar31 + uVar30) != *(byte *)(uVar30 + 0x66df30)) {
          uVar10 = -(uint)(*(byte *)((longlong)pppppppuVar31 + uVar30) <
                          *(byte *)(uVar30 + 0x66df30)) | 1;
          break;
        }
        uVar30 = uVar28;
        uVar10 = uVar12;
      } while (uVar28 != 6);
      bVar37 = uVar10 == 0;
    }
    else {
      bVar37 = false;
    }
    if (0xf < uStack_e0) {
      FUN_00011830(&ppppppuStack_f8,ppppppuStack_f8);
    }
    ppppppuStack_d8 = (undefined8 *******)0x0;
    uStack_d0 = 0;
    lStack_c8 = 0;
    uStack_c0 = 0;
    uVar30 = 4;
    if (uStack_1e0 < 4) {
      uVar30 = uStack_1e0;
    }
    pppppppuVar31 = &ppppppuStack_1f0;
    if (0xf < uStack_1d8) {
      pppppppuVar31 = (undefined8 *******)ppppppuStack_1f0;
    }
    FUN_0000ca90(&ppppppuStack_d8,pppppppuVar31,uVar30);
    pppppppuVar31 = &ppppppuStack_d8;
    if (0xf < uStack_c0) {
      pppppppuVar31 = (undefined8 *******)ppppppuStack_d8;
    }
    if (lStack_c8 == 4) {
      do {
        uVar30 = uVar29 + 1;
        if (*(byte *)((longlong)pppppppuVar31 + uVar29) != *(byte *)(uVar29 + 0x66df28)) {
          uVar12 = -(uint)(*(byte *)((longlong)pppppppuVar31 + uVar29) <
                          *(byte *)(uVar29 + 0x66df28)) | 1;
          break;
        }
        uVar29 = uVar30;
      } while (uVar30 != 4);
      bVar36 = uVar12 == 0;
    }
    else {
      bVar36 = false;
    }
    if (0xf < uStack_c0) {
      FUN_00011830(&ppppppuStack_d8,ppppppuStack_d8);
    }
    uVar30 = uStack_1d8;
    cVar6 = cStack_240;
    cVar7 = cStack_23f;
    if (bVar36) {
code_r0x001b4d89:
      ppppppuVar4 = ppppppuStack_1f0;
      DAT_007ea104 = 0;
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,&DAT_0064781c);
      plVar17 = (longlong *)uStack_250;
      plVar15 = *(longlong **)(param_1 + 0x28);
      uStack_218 = *(undefined8 ********)(*plVar15 + 0xf0);
      plVar23 = (longlong *)(**(code **)(*(longlong *)uStack_250 + 0x20))(uStack_250);
      if (plVar23 == (longlong *)0x0) {
        iVar13 = -1;
      }
      else {
        iVar13 = (**(code **)(*plVar23 + 0x48))(plVar23);
      }
      (*(code *)uStack_218)(plVar15,(double)iVar13);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1,0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xffffffff);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,0x66df90);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xfffffffe);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1,0);
      dVar44 = (double)(**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                                 (*(longlong **)(param_1 + 0x28),0xffffffff);
      plVar15 = *(longlong **)(param_1 + 0x28);
      uStack_250 = (code *)((undefined8 *)*plVar15)[2];
      uVar11 = (**(code **)*plVar15)(plVar15);
      (*uStack_250)(plVar15,uVar11);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,&DAT_0064781c);
      plVar15 = *(longlong **)(param_1 + 0x28);
      uStack_250 = *(code **)(*plVar15 + 0xf0);
      plVar23 = (longlong *)(**(code **)(*plVar17 + 0x20))(plVar17);
      if (plVar23 == (longlong *)0x0) {
        iVar13 = -1;
      }
      else {
        iVar13 = (**(code **)(*plVar23 + 0x48))(plVar23);
      }
      (*uStack_250)(plVar15,(double)iVar13);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1,0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xffffffff);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,0x66df80);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xfffffffe);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0xe8))
                (*(longlong **)(param_1 + 0x28),0x66df68,0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),2,1,0);
      dVar43 = (double)(**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                                 (*(longlong **)(param_1 + 0x28),0xffffffff);
      plVar15 = *(longlong **)(param_1 + 0x28);
      uStack_250 = (code *)((undefined8 *)*plVar15)[2];
      uVar11 = (**(code **)*plVar15)(plVar15);
      (*uStack_250)(plVar15,uVar11);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,&DAT_0064781c);
      plVar15 = *(longlong **)(param_1 + 0x28);
      uStack_250 = *(code **)(*plVar15 + 0xf0);
      plVar17 = (longlong *)(**(code **)(*plVar17 + 0x20))(plVar17);
      if (plVar17 != (longlong *)0x0) {
        (**(code **)(*plVar17 + 0x48))(plVar17);
      }
      (*uStack_250)(plVar15);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1,0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xffffffff);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,0x66df80);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xfffffffe);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0xe8))
                (*(longlong **)(param_1 + 0x28),0x66e028,0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),2,1,0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                (*(longlong **)(param_1 + 0x28),0xffffffff);
      plVar15 = *(longlong **)(param_1 + 0x28);
      pcVar3 = (code *)((undefined8 *)*plVar15)[2];
      uVar11 = (**(code **)*plVar15)(plVar15);
      (*pcVar3)(plVar15,uVar11);
      if (cRam0000000000b6bd28 == '\0') {
        uStack_1b0 = 0;
        uStack_1a8 = 4;
        uStack_1a0 = 0xf;
        uStack_1b8 = 0x756e656d;
        uVar24 = FUN_00056f80(&uStack_1b8);
        uStack_238 = (undefined8 *)0x0;
        uStack_230 = 0;
        uStack_228 = 0;
        uStack_220 = 0;
        uStack_238 = (undefined8 *)FUN_000108e0(0x50);
        uVar29 = uRam0000000000683bc8;
        uVar16 = uRam000000000066dfe8;
        uStack_228 = uRam0000000000683bc0;
        uStack_220 = uRam0000000000683bc8;
        *uStack_238 = uRam000000000066dfe0;
        uStack_238[1] = uVar16;
        uVar16 = uRam000000000066dff8;
        uStack_238[2] = uRam000000000066dff0;
        uStack_238[3] = uVar16;
        uVar16 = uRam000000000066e008;
        uStack_238[4] = uRam000000000066e000;
        uStack_238[5] = uVar16;
        uVar16 = uRam000000000066e018;
        uStack_238[6] = uRam000000000066e010;
        uStack_238[7] = uVar16;
        *(undefined1 *)(uStack_238 + 8) = 0;
        puVar25 = &uStack_238;
        if (0xf < uVar29) {
          puVar25 = uStack_238;
        }
        iVar13 = (*pcRam00000000007ea1c0)(uVar24,puVar25);
        if (iVar13 == 0) {
          iRam0000000000b6e7e0 = FUN_00053060(uVar24,0xffffffff);
          FUN_00055e80(uVar24,1);
        }
        else {
          FUN_00055e80(uVar24,1);
        }
        cRam0000000000b6bd28 = '\x01';
        FUN_00010ce0(&uStack_238);
      }
      if (iRam0000000000b6e7e0 == 0) {
        if (uVar30 < 0x10) {
          return;
        }
        FUN_00011830(&ppppppuStack_1f0,ppppppuVar4,uVar30);
        return;
      }
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x128))();
      plVar15 = *(longlong **)(param_1 + 0x30);
      pcVar3 = *(code **)(*plVar15 + 0xf0);
      FUN_00006cb0(param_2,0x6439f0);
      (*pcVar3)(plVar15);
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x58))(*(longlong **)(param_1 + 0x30),1,1,0);
      lVar19 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0xb8))
                         (*(longlong **)(param_1 + 0x30),0xffffffff,0);
      uStack_238 = (undefined8 *)0x0;
      uStack_230 = 0;
      uStack_228 = 0;
      uStack_220 = 0;
      do {
        lVar26 = lVar26 + 1;
      } while (*(char *)(lVar19 + lVar26) != '\0');
      FUN_0000ca90(&uStack_238,lVar19,lVar26);
      plVar15 = *(longlong **)(param_1 + 0x30);
      pcVar3 = (code *)((undefined8 *)*plVar15)[2];
      uVar11 = (**(code **)*plVar15)(plVar15);
      (*pcVar3)(plVar15,uVar11);
      uVar12 = FUN_000932c0(*param_3);
      puVar25 = &uStack_238;
      if (0xf < uStack_220) {
        puVar25 = uStack_238;
      }
      FUN_001b30e0(puVar25,uVar12 & 0x7fffffff,
                   (double)CONCAT44((uint)((ulonglong)dVar44 >> 0x20) ^ uRam0000000000684074,
                                    SUB84(dVar44,0) ^ _DAT_00684070) * dRam00000000006833e8 * dVar43
                   ,dVar44 * dRam00000000006833e8 * dVar43,CONCAT44(uVar14,3));
      puVar25 = &uStack_238;
      if (0xf < uStack_220) {
        puVar25 = uStack_238;
      }
      uVar16 = 1;
      FUN_001b30e0(puVar25,uVar12 & 0x7fffffff);
      uStack_250 = *(code **)(param_3 + 2);
      fStack_248 = (float)param_3[4];
      afStack_1c8[0] = 0.0;
      afStack_1c8[1] = 0.0;
      afStack_1c8[2] = 0.0;
      uStack_200 = 0;
      fStack_1f8 = 0.0;
      uStack_218 = (undefined8 *******)0x0;
      fStack_210 = 0.0;
      FUN_00006020(&uStack_250,afStack_1c8,&uStack_200,&uStack_218,uVar16);
      uStack_1b8 = (longlong)uStack_218;
      uStack_1b0._0_4_ = fStack_210;
      FUN_001b3b10(&uStack_250,&uStack_1b8);
      FUN_00006020(&uStack_250,afStack_1c8,&uStack_200,&uStack_218);
      uStack_1b8 = uStack_200;
      uStack_1b0 = CONCAT44(uStack_1b0._4_4_,fStack_1f8);
      FUN_001b3b10(&uStack_250,&uStack_1b8);
      fVar38 = (float)param_3[4];
      fVar39 = (float)param_3[3];
      *param_4 = *param_4 - ((float)uStack_250 - (float)param_3[2]) * fVar2;
      param_4[1] = param_4[1] - (uStack_250._4_4_ - fVar39) * fVar2;
      param_4[2] = param_4[2] - (fStack_248 - fVar38) * fVar2;
      if (0xf < uStack_220) {
        FUN_00011830(&uStack_238,uStack_238);
      }
      if (uVar30 < 0x10) {
        return;
      }
      FUN_00011830(&ppppppuStack_1f0,ppppppuVar4,uVar30);
      return;
    }
    goto code_r0x001b5ab7;
  case 2:
  case 4:
    cVar7 = '\x01';
    goto code_r0x001b5aaa;
  case 3:
    bVar35 = true;
    cVar6 = '\0';
    cVar7 = '\x01';
    goto code_r0x001b5ab7;
  case 5:
    cVar6 = '\x01';
    cVar7 = '\0';
    goto code_r0x001b5aac;
  case 6:
    bVar37 = true;
    goto LAB_001b5aa8;
  case 7:
    goto code_r0x001b4d89;
  case 8:
    bVar35 = true;
  }
  DAT_007ea104 = 0;
  if (!bVar35) {
LAB_001b5aa8:
    cVar7 = '\0';
code_r0x001b5aaa:
    cVar6 = '\0';
code_r0x001b5aac:
    bVar35 = false;
code_r0x001b5ab7:
    ppppppuVar4 = ppppppuStack_1f0;
    plVar15 = (longlong *)uStack_250;
    DAT_007ea104 = 0;
    if (bStack_23e == false) {
      DAT_007ea104 = 1;
      if (bVar37) {
        DAT_007ea104 = 0;
        fVar38 = (float)FUN_001b2d20(param_1,uStack_250);
        if (fVar38 == 0.0) {
          if (0xf < uVar30) {
            FUN_00011830(&ppppppuStack_1f0,ppppppuVar4,uVar30);
          }
        }
        else {
          fVar38 = (float)FUN_001b2f50(param_1,plVar15);
          if (fVar38 == 0.0) {
            if (0xf < uVar30) {
              FUN_00011830(&ppppppuStack_1f0,ppppppuVar4,uVar30);
            }
          }
          else {
            uStack_1b8 = *(longlong *)param_4;
            uStack_218 = (undefined8 *******)CONCAT44(uStack_218._4_4_,param_4[2]);
            uStack_200 = 0;
            fStack_1f8 = 0.0;
            FUN_00005f00(param_4,&uStack_200);
            uStack_250 = (code *)uStack_200;
            fStack_248 = fStack_1f8;
            uVar12 = FUN_000932c0(*param_3);
            iVar13 = FUN_00007330(plVar15);
            fVar38 = (float)FUN_001b30e0(0x643b40,uVar12 & 0x7fffffff);
            fVar38 = (float)FUN_004d3330((float)(iVar13 % 0x7621) * fVar38);
            FUN_001b1a10(*(undefined8 *)(param_1 + 0x30),(double)fVar38);
            FUN_001b3670(param_1,&uStack_250);
            FUN_00006330(&uStack_250,param_4);
            iVar13 = FUN_00007330(plVar15);
            fVar38 = (float)FUN_001b30e0(0x643b30,uVar12 & 0x7fffffff);
            fVar38 = (float)FUN_004d3330((float)(iVar13 % 0x7621) * fVar38);
            FUN_001b1a10(*(undefined8 *)(param_1 + 0x30),(double)fVar38);
            FUN_001b3670(param_1,&uStack_250);
            FUN_00006330(&uStack_250,param_4);
            *param_4 = (float)uStack_1b8 - ((float)uStack_1b8 - *param_4) * fVar2;
            param_4[1] = uStack_1b8._4_4_ - (uStack_1b8._4_4_ - param_4[1]) * fVar2;
            param_4[2] = (float)uStack_218 - ((float)uStack_218 - param_4[2]) * fVar2;
            if (0xf < uVar30) {
              FUN_00011830(&ppppppuStack_1f0,ppppppuVar4,uVar30);
            }
          }
        }
      }
      else {
        if (cVar6 == '\0') {
          if (cVar7 == '\0') {
            cVar6 = FUN_00005db0(&DAT_00b6b770);
            if (cVar6 != '\0') {
              if (uVar30 < 0x10) {
                return;
              }
              FUN_00011830(&ppppppuStack_1f0,ppppppuVar4,uVar30);
              return;
            }
            bVar9 = FUN_000932c0(*param_3);
            param_3[0xb] = (uint)bVar9;
            if (bVar9 == 0x27) {
              param_3[0xb] = 0x29;
            }
            (*_DAT_00b6e7b0)();
            pcVar3 = _DAT_00b6e778;
            fVar38 = (float)(*_DAT_00b6e778)();
            fVar39 = (float)(*pcVar3)();
            pcVar3 = _DAT_00b6e778;
            fVar40 = (float)(*_DAT_00b6e778)();
            fVar41 = (float)(*pcVar3)();
            uStack_250 = (code *)0x0;
            fStack_248 = 0.0;
            uStack_200 = 0;
            fStack_1f8 = 0.0;
            uStack_218 = (undefined8 *******)0x0;
            fStack_210 = 0.0;
            FUN_00006020(param_4,&uStack_250,&uStack_200,&uStack_218);
            fVar38 = (float)(_DAT_00b6b770 ^ _DAT_00684080) * (fVar39 + fVar38);
            fVar39 = (fVar41 + fVar40) * (float)(_DAT_00b6b774 ^ _DAT_00684080);
            afStack_1c8[1] =
                 fVar38 * uStack_200._4_4_ + uStack_250._4_4_ + fVar39 * uStack_218._4_4_;
            afStack_1c8[0] =
                 fVar38 * (float)uStack_200 + (float)uStack_250 + fVar39 * (float)uStack_218;
            afStack_1c8[2] = fVar38 * fStack_1f8 + fStack_248 + fVar39 * fStack_210;
            FUN_001b1800(afStack_1c8);
            lVar26 = *(longlong *)param_4;
            fVar38 = param_4[2];
            FUN_00006330(afStack_1c8,param_4);
            *param_4 = (float)lVar26 - ((float)lVar26 - *param_4) * fVar2;
            uStack_1b8._4_4_ = (float)((ulonglong)lVar26 >> 0x20);
            param_4[1] = uStack_1b8._4_4_ - (uStack_1b8._4_4_ - param_4[1]) * fVar2;
            param_4[2] = fVar38 - (fVar38 - param_4[2]) * fVar2;
            uStack_1b8 = lVar26;
          }
          else {
            DAT_007ea104 = 0;
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0)
            ;
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                      (*(longlong **)(param_1 + 0x28),0xffffffff,&DAT_0064781c);
            plVar15 = *(longlong **)(param_1 + 0x28);
            pcVar3 = *(code **)(*plVar15 + 0xf0);
            iVar13 = FUN_00007330(uStack_250);
            (*pcVar3)(plVar15,(double)iVar13);
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                      (*(longlong **)(param_1 + 0x28),1,1,0);
            (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                      (*(longlong **)(param_1 + 0x28),0xffffffff);
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                      (*(longlong **)(param_1 + 0x28),0xffffffff,0x66dfb8);
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                      (*(longlong **)(param_1 + 0x28),0xffffffff);
            plVar15 = *(longlong **)(param_1 + 0x28);
            pcVar3 = (code *)((undefined8 *)*plVar15)[2];
            uVar14 = (**(code **)*plVar15)(plVar15);
            (*pcVar3)(plVar15,uVar14);
            if (bVar35) {
              iVar13 = FUN_00013080(param_2);
              dVar44 = (double)iVar13 * *(double *)(_DAT_007ea8b8 + 0x28);
            }
            else {
              dVar44 = (double)(int)*param_3;
            }
            FUN_001b1a10(*(undefined8 *)(param_1 + 0x30),dVar44);
            fVar38 = (float)FUN_001b1ab0(*(undefined8 *)(param_1 + 0x30));
            fVar39 = (float)FUN_001b1ab0(*(undefined8 *)(param_1 + 0x30));
            *param_4 = *param_4 - fVar38 * _DAT_00683564 * fVar2;
            param_4[1] = param_4[1] - fVar39 * _DAT_00683564 * fVar2;
            param_4[2] = param_4[2] - fVar2 * 0.0;
          }
        }
        else {
          DAT_007ea104 = 0;
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                    (*(longlong **)(param_1 + 0x28),0xffffffff,&DAT_0064781c);
          plVar15 = *(longlong **)(param_1 + 0x28);
          pcVar3 = *(code **)(*plVar15 + 0xf0);
          iVar13 = FUN_00007330(uStack_250);
          (*pcVar3)(plVar15,(double)iVar13);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                    (*(longlong **)(param_1 + 0x28),1,1,0);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                    (*(longlong **)(param_1 + 0x28),0xffffffff);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                    (*(longlong **)(param_1 + 0x28),0xffffffff,0x66dfc0);
          dVar44 = (double)(**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                                     (*(longlong **)(param_1 + 0x28),0xffffffff);
          plVar15 = *(longlong **)(param_1 + 0x28);
          pcVar3 = (code *)((undefined8 *)*plVar15)[2];
          uVar14 = (**(code **)*plVar15)(plVar15);
          (*pcVar3)(plVar15,uVar14);
          _DAT_00b6b770 =
               CONCAT44((float)((double)(float)dVar44 * _DAT_00683338),
                        (float)((double)(float)dVar44 * _DAT_00683338));
          _DAT_00b6b778 = 0;
        }
        if (0xf < uVar30) {
          FUN_00011830(&ppppppuStack_1f0,ppppppuVar4,uVar30);
        }
      }
    }
    else if (0xf < uVar30) {
      FUN_00011830(&ppppppuStack_1f0,ppppppuStack_1f0,uVar30);
    }
    return;
  }
  uStack_230 = 0;
  uStack_228 = _DAT_006838f0;
  uStack_220 = uRam00000000006838f8;
  uStack_238 = (undefined8 *)(ulonglong)CONCAT24(_DAT_0066df64,_DAT_0066df60);
  fVar38 = (float)FUN_001b3fc0(*(undefined8 *)(param_1 + 0x28),uStack_250,&uStack_238);
  if (0xf < uStack_220) {
    if ((uStack_220 + 1 < 0x1000) ||
       (((longlong)uStack_238 - *(longlong *)((longlong)uStack_238 - 8)) - 8U < 0x20)) {
      FUN_0049c290();
      goto LAB_001b5541;
    }
    FUN_004c2024(0,0,0,0,0);
LAB_001b62cc:
    FUN_004c2024(0,0,0,0,0);
LAB_001b62e1:
    FUN_004c2024(0,0,0,0,0);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
LAB_001b5541:
  puVar25 = (undefined8 *)FUN_001b3e50(&uStack_1b8,*(undefined8 *)(param_1 + 0x28),plVar15);
  bVar35 = false;
  afStack_208[0] = 2.8026e-44;
  puVar1 = puVar25 + 2;
  if (0xf < (ulonglong)puVar25[3]) {
    puVar25 = (undefined8 *)*puVar25;
  }
  if (((*puVar1 < 0xe) ||
      (lVar26 = *puVar1 + (longlong)puVar25, lVar19 = FUN_0049fbb0(puVar25,lVar26,0x66df50,0xe),
      lVar19 == lVar26)) || (lVar19 - (longlong)puVar25 == -1)) {
    puVar25 = (undefined8 *)FUN_001b3e50(&uStack_238,*(undefined8 *)(param_1 + 0x28),uStack_250);
    bVar35 = true;
    puVar1 = puVar25 + 2;
    if (0xf < (ulonglong)puVar25[3]) {
      puVar25 = (undefined8 *)*puVar25;
    }
    if (((2 < *puVar1) &&
        (lVar26 = *puVar1 + (longlong)puVar25, lVar19 = FUN_0049fbb0(puVar25,lVar26,0x66df48,3),
        lVar19 != lVar26)) && (lVar19 - (longlong)puVar25 != -1)) goto LAB_001b55fe;
    bVar37 = false;
  }
  else {
LAB_001b55fe:
    bVar37 = true;
  }
  if (bVar35) {
    if (0xf < uStack_220) {
      if ((0xfff < uStack_220 + 1) &&
         (0x1f < ((longlong)uStack_238 - *(longlong *)((longlong)uStack_238 - 8)) - 8U))
      goto LAB_001b62cc;
      FUN_0049c290();
    }
    uStack_228 = _DAT_00683890;
    uStack_220 = uRam0000000000683898;
    uStack_238 = (undefined8 *)((ulonglong)uStack_238 & 0xffffffffffffff00);
  }
  if (0xf < uStack_1a0) {
    if ((0xfff < uStack_1a0 + 1) && (0x1f < (uStack_1b8 - *(longlong *)(uStack_1b8 + -8)) - 8U))
    goto LAB_001b62e1;
    FUN_0049c290();
  }
  if (bVar37) {
    uStack_230 = 0;
    uStack_228 = _DAT_006838d0;
    uStack_220 = uRam00000000006838d8;
    uStack_238 = (undefined8 *)0x656e6f43;
    fVar38 = (float)FUN_001b3fc0(*(undefined8 *)(param_1 + 0x28),uStack_250,&uStack_238);
    if (0xf < uStack_220) {
      if ((0xfff < uStack_220 + 1) &&
         (0x1f < ((longlong)uStack_238 - *(longlong *)((longlong)uStack_238 - 8)) - 8U)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      FUN_0049c290();
    }
  }
  fVar38 = (fVar38 + fVar38 + fVar38) / _DAT_006833d4;
  uVar8 = FUN_000932c0(*param_3);
  puVar25 = (undefined8 *)FUN_001b3e50(&uStack_238,*(undefined8 *)(param_1 + 0x28),uStack_250);
  puVar1 = puVar25 + 2;
  if (0xf < (ulonglong)puVar25[3]) {
    puVar25 = (undefined8 *)*puVar25;
  }
  if ((*puVar1 < 0xb) ||
     (lVar26 = *puVar1 + (longlong)puVar25, lVar19 = FUN_0049fbb0(puVar25,lVar26,0x66dfa8,0xb),
     lVar19 == lVar26)) {
    lVar19 = -1;
  }
  else {
    lVar19 = lVar19 - (longlong)puVar25;
  }
  if (0xf < uStack_220) {
    if ((0xfff < uStack_220 + 1) &&
       (0x1f < ((longlong)uStack_238 - *(longlong *)((longlong)uStack_238 - 8)) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      goto LAB_001b6320;
    }
    FUN_0049c290();
  }
  uStack_228 = _DAT_00683890;
  uStack_220 = uRam0000000000683898;
  uStack_238 = (undefined8 *)((ulonglong)uStack_238 & 0xffffffffffffff00);
  if (lVar19 != -1) {
    uVar8 = FUN_000932c0(*param_3);
  }
  (*_DAT_00b6e7b0)(uVar8);
  pcVar3 = _DAT_00b6e778;
  fVar39 = (float)(*_DAT_00b6e778)();
  fVar40 = (float)(*pcVar3)();
  pcVar3 = _DAT_00b6e778;
  fVar41 = (float)(*_DAT_00b6e778)();
  fVar42 = (float)(*pcVar3)();
  fVar45 = fVar38 * 0.0;
  fVar41 = fVar45 * (fVar42 + fVar41);
  fVar38 = ((0.0 - fVar38 * _DAT_006832b0 * (fVar40 + fVar39)) + fVar41) - 0.0;
  fVar39 = (fVar45 * (fVar40 + fVar39) + _DAT_006832b0 + fVar41) - 0.0;
  if (fVar39 * fVar39 + fVar38 * fVar38 < 0.0) {
    FUN_005695e0();
  }
  fVar40 = (float)FUN_00566610();
  fVar40 = fVar40 * _DAT_006835c4;
  fVar41 = (float)FUN_00566610();
  fVar41 = fVar41 * _DAT_006835c4;
  lVar26 = FUN_00006cb0(param_2,0x6437e0);
  fVar39 = _DAT_006836a0;
  fVar38 = _DAT_00683650;
  if (lVar26 == 0) {
    fVar45 = 0.0;
    fVar42 = 0.0;
    afStack_1c8[0] = 0.0;
  }
  else {
    uStack_1b8 = *(longlong *)(lVar26 + (longlong)param_2);
    fVar42 = *(float *)(lVar26 + 8 + (longlong)param_2);
    fVar45 = (float)((ulonglong)uStack_1b8 >> 0x20);
    lVar26 = uStack_1b8;
    afStack_1c8[0] = (float)uStack_1b8;
    uStack_1b8 = lVar26;
  }
  afStack_1c8[0] = fVar40 + afStack_1c8[0];
  afStack_1c8[1] = fVar41 + fVar45;
  afStack_1c8[2] = fVar42 + 0.0;
  afStack_1d0[0] = 89.0;
  uStack_218 = (undefined8 *******)CONCAT44(uStack_218._4_4_,0xc2b20000);
  pfVar18 = (float *)&uStack_218;
  if (_DAT_006837b8 <= afStack_1c8[0]) {
    pfVar18 = afStack_1c8;
  }
  pfVar27 = afStack_1d0;
  if (afStack_1c8[0] <= _DAT_00683608) {
    pfVar27 = pfVar18;
  }
  fVar40 = *pfVar27;
  uVar16 = FUN_00567440();
  auVar46._8_4_ = (int)extraout_XMM0_Qb;
  auVar46._0_8_ = uVar16;
  auVar46._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
  if ((float)uVar16 < 0.0) {
    auVar46._0_4_ = (float)uVar16 + fVar39;
  }
  *param_4 = *param_4 - fVar40 * fVar2;
  param_4[1] = param_4[1] - (auVar46._0_4_ - fVar38) * fVar2;
  param_4[2] = param_4[2] - fVar2 * 0.0;
  if (uVar30 < 0x10) {
    return;
  }
  if ((uVar30 + 1 < 0x1000) ||
     ((ulonglong)((longlong)ppppppuStack_1f0 + (-8 - (longlong)ppppppuStack_1f0[-1])) < 0x20)) {
    FUN_0049c290();
    return;
  }
LAB_001b6320:
  FUN_004c2024(0,0,0,0,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

