/* Ghidra decompilation of payload RVA 0x1BD0C0.
   Recorded boundary 8863 bytes; Ghidra body 8863 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001bd0c0(ulonglong param_1,longlong param_2)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined8 *******pppppppuVar12;
  byte *******pppppppbVar13;
  byte *******pppppppbVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  char *pcVar17;
  float *pfVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  int *piVar22;
  longlong *plVar23;
  float *pfVar24;
  undefined8 *******pppppppuVar25;
  ulonglong uVar26;
  undefined8 *puVar27;
  ulonglong uVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  ulonglong uVar32;
  longlong lVar33;
  ulonglong uVar34;
  bool bVar35;
  undefined4 uVar36;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar37;
  ulonglong uStackX_8;
  longlong lStackX_10;
  bool bStackX_18;
  bool bStackX_20;
  undefined8 in_stack_fffffffffffffd98;
  float afStack_258 [2];
  undefined8 *puStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  ulonglong uStack_238;
  char acStack_230 [4];
  float fStack_22c;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined8 *puStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  ulonglong uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined8 *puStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  ulonglong uStack_1c0;
  undefined8 *******pppppppuStack_1b8;
  undefined8 uStack_1b0;
  ulonglong uStack_1a8;
  ulonglong uStack_1a0;
  float fStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 *puStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  ulonglong uStack_170;
  longlong *plStack_168;
  longlong *plStack_160;
  undefined1 auStack_158 [32];
  longlong lStack_138;
  byte *******pppppppbStack_130;
  undefined8 uStack_128;
  ulonglong uStack_120;
  ulonglong uStack_118;
  undefined8 *******pppppppuStack_110;
  undefined8 uStack_108;
  ulonglong uStack_100;
  ulonglong uStack_f8;
  byte *******pppppppbStack_f0;
  undefined8 uStack_e8;
  ulonglong uStack_e0;
  ulonglong uStack_d8;
  undefined8 *******pppppppuStack_d0;
  undefined8 uStack_c8;
  ulonglong uStack_c0;
  ulonglong uStack_b8;
  undefined8 *******pppppppuStack_b0;
  undefined8 uStack_a8;
  longlong lStack_a0;
  ulonglong uStack_98;
  
  afStack_258[0] = 0.0;
  uStackX_8 = param_1;
  lStackX_10 = param_2;
  _DAT_006fa9d8 = (**(code **)(*_DAT_007ea8c0 + 0x30))(_DAT_007ea8c0,0);
  if (_DAT_006fa9d8 == 0) {
    return;
  }
  _DAT_006fa9e0 = (**(code **)(*_DAT_007ea8c0 + 0x30))(_DAT_007ea8c0,2);
  if (_DAT_006fa9e0 == 0) {
    return;
  }
  uVar6 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
  plVar9 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar6);
  if (plVar9 == (longlong *)0x0) {
    return;
  }
  plStack_168 = plVar9;
  plVar10 = (longlong *)(**(code **)(*plVar9 + 0x8b8))(plVar9);
  if (plVar10 == (longlong *)0x0) {
    _DAT_006fa9c0 = (longlong *)0x0;
    _DAT_006fa9c8 = (double *)0x0;
    DAT_007d4a9c = 0;
    DAT_007d4a9f = 0;
    return;
  }
  plStack_160 = plVar10;
  if (_DAT_007ea7d0 == 0) {
    lVar11 = *plVar9;
    lVar33 = *(longlong *)(lVar11 + 0x80);
    (*_DAT_0058f178)(lVar11 + 0x80,8,0x40,&uStackX_8);
    *(undefined8 *)(lVar11 + 0x80) = 0x1b1e60;
    (*_DAT_0058f178)(lVar11 + 0x80,8,uStackX_8 & 0xffffffff,&uStackX_8);
    _DAT_007ea7d0 = lVar33;
  }
  lVar11 = (**(code **)(*plVar10 + 0xb10))(plVar10);
  pppppppuStack_1b8 = (undefined8 *******)0x0;
  uStack_1b0 = 0;
  uStack_1a8 = 0;
  uStack_1a0 = 0;
  lVar33 = -1;
  do {
    lVar33 = lVar33 + 1;
  } while (*(char *)(lVar11 + lVar33) != '\0');
  FUN_0000ca90(&pppppppuStack_1b8,lVar11);
  uVar32 = uStack_1a0;
  uVar28 = uStack_1a8;
  pppppppuStack_110 = (undefined8 *******)0x0;
  uStack_108 = 0;
  uVar26 = 6;
  if (uStack_1a8 < 6) {
    uVar26 = uStack_1a8;
  }
  pppppppuVar25 = &pppppppuStack_1b8;
  if (0xf < uStack_1a0) {
    pppppppuVar25 = pppppppuStack_1b8;
  }
  if (uVar26 < 0x8000000000000000) {
    uStack_100 = uVar26;
    if (uVar26 < 0x10) {
      uStack_f8 = 0xf;
      FUN_0056b4d0(&pppppppuStack_110,pppppppuVar25,uVar26);
      *(undefined1 *)((longlong)&pppppppuStack_110 + uVar26) = 0;
      uVar34 = uStack_f8;
      pppppppuVar12 = pppppppuStack_110;
      uVar26 = uStack_100;
    }
    else {
      uVar34 = uVar26 | 0xf;
      if (uVar34 < 0x8000000000000000) {
        if (uVar34 < 0x16) {
          uVar34 = 0x16;
        }
      }
      else {
        uVar34 = 0x7fffffffffffffff;
      }
      pppppppuVar12 = (undefined8 *******)FUN_000108e0(uVar34 + 1);
      pppppppuStack_110 = pppppppuVar12;
      uStack_f8 = uVar34;
      FUN_0056b4d0(pppppppuVar12,pppppppuVar25,uVar26);
      *(undefined1 *)(uVar26 + (longlong)pppppppuVar12) = 0;
    }
    pppppppuVar25 = &pppppppuStack_110;
    if (0xf < uVar34) {
      pppppppuVar25 = pppppppuVar12;
    }
    if (uVar26 == 6) {
      lVar11 = 0;
      do {
        lVar33 = lVar11 + 1;
        if (*(byte *)((longlong)pppppppuVar25 + lVar11) != *(byte *)(lVar11 + 0x66df30)) {
          uVar29 = -(uint)(*(byte *)((longlong)pppppppuVar25 + lVar11) <
                          *(byte *)(lVar11 + 0x66df30)) | 1;
          goto LAB_001bd3ad;
        }
        lVar11 = lVar33;
      } while (lVar33 != 6);
      uVar29 = 0;
LAB_001bd3ad:
      bStackX_18 = uVar29 == 0;
    }
    else {
      bStackX_18 = false;
    }
    if (0xf < uVar34) {
      pppppppuVar25 = pppppppuVar12;
      if ((0xfff < uVar34 + 1) &&
         (pppppppuVar25 = (undefined8 *******)pppppppuVar12[-1],
         0x1f < (ulonglong)((longlong)pppppppuVar12 + (-8 - (longlong)pppppppuVar25))))
      goto LAB_001bf317;
      FUN_0049c290(pppppppuVar25);
    }
    pppppppbStack_f0 = (byte *******)0x0;
    uStack_e8 = 0;
    uVar26 = 3;
    if (uVar28 < 3) {
      uVar26 = uVar28;
    }
    pppppppuVar25 = &pppppppuStack_1b8;
    if (0xf < uVar32) {
      pppppppuVar25 = pppppppuStack_1b8;
    }
    if (0x7fffffffffffffff < uVar26) goto LAB_001bf308;
    uStack_e0 = uVar26;
    if (uVar26 < 0x10) {
      uStack_d8 = 0xf;
      FUN_0056b4d0(&pppppppbStack_f0,pppppppuVar25,uVar26);
      *(undefined1 *)((longlong)&pppppppbStack_f0 + uVar26) = 0;
      pppppppbVar13 = pppppppbStack_f0;
      uVar32 = uStack_d8;
      uVar34 = uStack_e0;
    }
    else {
      uVar32 = uVar26 | 0xf;
      if (uVar32 < 0x8000000000000000) {
        if (uVar32 < 0x16) {
          uVar32 = 0x16;
        }
      }
      else {
        uVar32 = 0x7fffffffffffffff;
      }
      pppppppbVar13 = (byte *******)FUN_000108e0(uVar32 + 1);
      pppppppbStack_f0 = pppppppbVar13;
      uStack_d8 = uVar32;
      FUN_0056b4d0(pppppppbVar13,pppppppuVar25,uVar26);
      *(byte *)((longlong)pppppppbVar13 + uVar26) = 0;
      uVar34 = uVar26;
    }
    pppppppbVar14 = (byte *******)&pppppppbStack_f0;
    if (0xf < uVar32) {
      pppppppbVar14 = pppppppbVar13;
    }
    if (uVar34 == 3) {
      bVar35 = *(byte *)pppppppbVar14 < 0x6d;
      if (((*(byte *)pppppppbVar14 == 0x6d) &&
          (bVar35 = *(byte *)((longlong)pppppppbVar14 + 1) < 0x67,
          *(byte *)((longlong)pppppppbVar14 + 1) == 0x67)) &&
         (bVar35 = *(byte *)((longlong)pppppppbVar14 + 2) < 0x5f,
         *(byte *)((longlong)pppppppbVar14 + 2) == 0x5f)) {
        uVar29 = 0;
      }
      else {
        uVar29 = -(uint)bVar35 | 1;
      }
      bStackX_20 = uVar29 == 0;
    }
    else {
      bStackX_20 = false;
    }
    if (0xf < uVar32) {
      pppppppbVar14 = pppppppbVar13;
      if ((0xfff < uVar32 + 1) &&
         (pppppppbVar14 = (byte *******)pppppppbVar13[-1],
         (byte *)0x1f < (byte *)((longlong)pppppppbVar13 + (-8 - (longlong)pppppppbVar14))))
      goto LAB_001bf317;
      FUN_0049c290(pppppppbVar14);
    }
    pppppppuStack_d0 = (undefined8 *******)0x0;
    uStack_c8 = 0;
    uVar32 = 5;
    if (uVar28 < 5) {
      uVar32 = uVar28;
    }
    pppppppuVar25 = &pppppppuStack_1b8;
    if (0xf < uStack_1a0) {
      pppppppuVar25 = pppppppuStack_1b8;
    }
    if (0x7fffffffffffffff < uVar32) goto LAB_001bf30d;
    uStack_c0 = uVar32;
    if (uVar32 < 0x10) {
      uStack_b8 = 0xf;
      FUN_0056b4d0(&pppppppuStack_d0,pppppppuVar25,uVar32);
      *(undefined1 *)((longlong)&pppppppuStack_d0 + uVar32) = 0;
      uVar28 = uStack_b8;
      uVar32 = uStack_c0;
      pppppppuVar12 = pppppppuStack_d0;
    }
    else {
      uVar28 = uVar32 | 0xf;
      if (uVar28 < 0x8000000000000000) {
        if (uVar28 < 0x16) {
          uVar28 = 0x16;
        }
      }
      else {
        uVar28 = 0x7fffffffffffffff;
      }
      pppppppuVar12 = (undefined8 *******)FUN_000108e0(uVar28 + 1);
      pppppppuStack_d0 = pppppppuVar12;
      uStack_b8 = uVar28;
      FUN_0056b4d0(pppppppuVar12,pppppppuVar25,uVar32);
      *(undefined1 *)(uVar32 + (longlong)pppppppuVar12) = 0;
    }
    pppppppuVar25 = &pppppppuStack_d0;
    if (0xf < uVar28) {
      pppppppuVar25 = pppppppuVar12;
    }
    if (uVar32 == 5) {
      lVar11 = 0;
      do {
        lVar33 = lVar11 + 1;
        if (*(byte *)((longlong)pppppppuVar25 + lVar11) != *(byte *)(lVar11 + 0x66df18)) {
          uVar29 = -(uint)(*(byte *)((longlong)pppppppuVar25 + lVar11) <
                          *(byte *)(lVar11 + 0x66df18)) | 1;
          goto LAB_001bd66c;
        }
        lVar11 = lVar33;
      } while (lVar33 != 5);
      uVar29 = 0;
LAB_001bd66c:
      uStackX_8 = CONCAT71(uStackX_8._1_7_,uVar29 == 0);
    }
    else {
      uStackX_8 = (ulonglong)uStackX_8._1_7_ << 8;
    }
    if (0xf < uVar28) {
      pppppppuVar25 = pppppppuVar12;
      if ((0xfff < uVar28 + 1) &&
         (pppppppuVar25 = (undefined8 *******)pppppppuVar12[-1],
         0x1f < (ulonglong)((longlong)pppppppuVar12 + (-8 - (longlong)pppppppuVar25))))
      goto LAB_001bf317;
      FUN_0049c290(pppppppuVar25);
    }
    pppppppbStack_130 = (byte *******)0x0;
    uStack_128 = 0;
    uStack_120 = 0;
    uStack_118 = 0;
    pppppppuVar25 = &pppppppuStack_1b8;
    if (0xf < uStack_1a0) {
      pppppppuVar25 = pppppppuStack_1b8;
    }
    if (uVar26 < 0x10) {
      uStack_118 = 0xf;
      uStack_120 = uVar26;
      FUN_0056b4d0(&pppppppbStack_130,pppppppuVar25,uVar26);
      *(undefined1 *)((longlong)&pppppppbStack_130 + uVar26) = 0;
      uVar26 = uStack_120;
      uVar28 = uStack_118;
      pppppppbVar13 = pppppppbStack_130;
    }
    else {
      uVar28 = uVar26 | 0xf;
      if (uVar28 < 0x8000000000000000) {
        if (uVar28 < 0x16) {
          uVar28 = 0x16;
        }
      }
      else {
        uVar28 = 0x7fffffffffffffff;
      }
      pppppppbVar13 = (byte *******)FUN_000108e0(uVar28 + 1);
      pppppppbStack_130 = pppppppbVar13;
      uStack_120 = uVar26;
      uStack_118 = uVar28;
      FUN_0056b4d0(pppppppbVar13,pppppppuVar25,uVar26);
      *(byte *)((longlong)pppppppbVar13 + uVar26) = 0;
    }
    uVar29 = 0x3c00001;
    afStack_258[0] = 1.1284747e-36;
    pppppppbVar14 = (byte *******)&pppppppbStack_130;
    if (0xf < uVar28) {
      pppppppbVar14 = pppppppbVar13;
    }
    if (uVar26 == 3) {
      bVar35 = *(byte *)pppppppbVar14 < 99;
      if (((*(byte *)pppppppbVar14 == 99) &&
          (bVar35 = *(byte *)((longlong)pppppppbVar14 + 1) < 0x77,
          *(byte *)((longlong)pppppppbVar14 + 1) == 0x77)) &&
         (bVar35 = *(byte *)((longlong)pppppppbVar14 + 2) < 0x5f,
         *(byte *)((longlong)pppppppbVar14 + 2) == 0x5f)) {
        uVar7 = 0;
      }
      else {
        uVar7 = -(uint)bVar35 | 1;
      }
      if (uVar7 != 0) goto LAB_001bd7d5;
LAB_001bd8a3:
      uStackX_8 = CONCAT71(uStackX_8._1_7_,1);
    }
    else {
LAB_001bd7d5:
      pppppppuStack_b0 = (undefined8 *******)0x0;
      uStack_a8 = 0;
      lStack_a0 = 0;
      uStack_98 = 0;
      uVar32 = 4;
      if (uStack_1a8 < 4) {
        uVar32 = uStack_1a8;
      }
      pppppppuVar25 = &pppppppuStack_1b8;
      if (0xf < uStack_1a0) {
        pppppppuVar25 = pppppppuStack_1b8;
      }
      FUN_0000ca90(&pppppppuStack_b0,pppppppuVar25,uVar32);
      uVar29 = 0xbc00003;
      pppppppuVar25 = &pppppppuStack_b0;
      if (0xf < uStack_98) {
        pppppppuVar25 = pppppppuStack_b0;
      }
      if (lStack_a0 == 4) {
        lVar11 = 0;
        do {
          lVar33 = lVar11 + 1;
          if (*(byte *)((longlong)pppppppuVar25 + lVar11) != *(byte *)(lVar11 + 0x66df40)) {
            uVar7 = -(uint)(*(byte *)((longlong)pppppppuVar25 + lVar11) <
                           *(byte *)(lVar11 + 0x66df40)) | 1;
            goto LAB_001bd88d;
          }
          lVar11 = lVar33;
        } while (lVar33 != 4);
        uVar7 = 0;
LAB_001bd88d:
        if (uVar7 == 0) goto LAB_001bd8a3;
      }
      bVar35 = (char)uStackX_8 != '\0';
      uStackX_8 = uStackX_8 & 0xffffffffffffff00;
      if (bVar35) goto LAB_001bd8a3;
    }
    pppppppuVar25 = pppppppuStack_1b8;
    if (((uVar29 & 2) != 0) && (uVar29 = uVar29 & 0xfffffffd, 0xf < uStack_98)) {
      FUN_00011830(&pppppppuStack_b0,pppppppuStack_b0);
    }
    if (((uVar29 & 1) != 0) && (uVar29 = uVar29 & 0xfffffffe, 0xf < uVar28)) {
      FUN_00011830(&pppppppbStack_130,pppppppbVar13,uVar28);
    }
    uVar32 = uStack_1a0;
    uVar28 = uStack_1a8;
    puStack_250 = (undefined8 *)0x0;
    uStack_248 = 0;
    uVar26 = 5;
    if (uStack_1a8 < 5) {
      uVar26 = uStack_1a8;
    }
    pppppppuVar12 = &pppppppuStack_1b8;
    if (0xf < uStack_1a0) {
      pppppppuVar12 = pppppppuVar25;
    }
    if (uVar26 < 0x8000000000000000) {
      if (uVar26 < 0x10) {
        uStack_238 = 0xf;
        FUN_0056b4d0(&puStack_250,pppppppuVar12,uVar26);
        *(undefined1 *)((longlong)&puStack_250 + uVar26) = 0;
        puVar16 = puStack_250;
        uVar34 = uStack_238;
      }
      else {
        uVar15 = uVar26 | 0xf;
        uVar34 = 0x7fffffffffffffff;
        if ((uVar15 < 0x8000000000000000) && (uVar34 = uVar15, uVar15 < 0x16)) {
          uVar34 = 0x16;
        }
        puVar16 = (undefined8 *)FUN_000108e0(uVar34 + 1);
        FUN_0056b4d0(puVar16,pppppppuVar12,uVar26);
        *(undefined1 *)(uVar26 + (longlong)puVar16) = 0;
      }
      fVar30 = (float)(uVar29 | 0x4000000);
      if (0xf < uVar34) {
        puVar27 = puVar16;
        if ((0xfff < uVar34 + 1) &&
           (puVar27 = (undefined8 *)puVar16[-1],
           0x1f < (ulonglong)((longlong)puVar16 + (-8 - (longlong)puVar27)))) goto LAB_001bf317;
        FUN_0049c290(puVar27);
      }
      pppppppuVar25 = pppppppuStack_1b8;
      pppppppuVar12 = &pppppppuStack_1b8;
      if (0xf < uVar32) {
        pppppppuVar12 = pppppppuStack_1b8;
      }
      if (uVar28 == 0xf) {
        iVar8 = FUN_0056bbf0(pppppppuVar12,0x66e068,0xf);
        bVar35 = iVar8 == 0;
      }
      else {
        bVar35 = false;
      }
      uStack_240 = _DAT_00683940;
      uStack_238 = uRam0000000000683948;
      puStack_250 = _DAT_0066dc10;
      uStack_248 = (ulonglong)CONCAT12(DAT_0066dc1a,_DAT_0066dc18);
      plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_250);
      cVar4 = *(char *)(*plVar9 + 0x30);
      if (0xf < uStack_238) {
        if ((0xfff < uStack_238 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_250 + (-8 - puStack_250[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          goto LAB_001bf349;
        }
        FUN_0049c290();
      }
      lVar11 = lStackX_10;
      uVar28 = uRam0000000000683968;
      uVar3 = _DAT_00683960;
      if (cVar4 == '\0') {
        _DAT_006fa9c0 = (longlong *)0x0;
        _DAT_006fa9c8 = (double *)0x0;
        if (uVar32 < 0x10) {
          _DAT_006fa9c0 = (longlong *)0x0;
          _DAT_006fa9c8 = (double *)0x0;
          DAT_007d4a9c = cVar4;
          DAT_007d4a9f = cVar4;
          return;
        }
        DAT_007d4a9c = cVar4;
        DAT_007d4a9f = cVar4;
        FUN_00011830(&pppppppuStack_1b8,pppppppuVar25,uVar32);
        return;
      }
      uVar37 = _DAT_00683890;
      uVar26 = uRam0000000000683898;
      if (((*(byte *)(lStackX_10 + 0x20) & 1) != 0) && (_DAT_006fa9c0 == (longlong *)0x0)) {
        uStack_218 = *(undefined8 *)(lStackX_10 + 8);
        uStack_210 = *(undefined4 *)(lStackX_10 + 0x10);
        uStack_1c8 = _DAT_00683960;
        uStack_1c0 = uRam0000000000683968;
        puStack_1d8 = _DAT_0066dc48;
        uStack_1d0._0_5_ = CONCAT14(DAT_0066dc54,_DAT_0066dc50);
        uStack_1d0 = (undefined8 *)(ulonglong)(uint5)uStack_1d0;
        fVar31 = (float)(uVar29 | 0x4000004);
        afStack_258[0] = fVar31;
        plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_1d8);
        if (*(char *)(*plVar9 + 0x30) == '\0') {
LAB_001bdc22:
          bVar2 = false;
        }
        else {
          puStack_208 = (undefined8 *)0x0;
          uStack_200 = 0;
          uStack_1f8 = 0;
          uStack_1f0 = 0;
          puStack_208 = (undefined8 *)FUN_000108e0(0x20);
          uVar37 = uRam000000000066dce0;
          uStack_1f8 = _DAT_00683a10;
          uStack_1f0 = uRam0000000000683a18;
          *puStack_208 = _DAT_0066dcd8;
          puStack_208[1] = uVar37;
          puStack_208[2] = _DAT_0066dce8;
          *(undefined1 *)(puStack_208 + 3) = 0;
          fVar31 = (float)(uVar29 | 0x400000c);
          afStack_258[0] = fVar31;
          plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_208);
          if (*(char *)(*plVar9 + 0x30) == '\0') goto LAB_001bdc22;
          bVar2 = true;
        }
        if (((uint)fVar31 & 8) != 0) {
          fVar31 = (float)((uint)fVar31 & 0xfffffff7);
          if (0xf < uStack_1f0) {
            FUN_00011830(&puStack_208,puStack_208);
          }
          uStack_1f8 = _DAT_00683890;
          uStack_1f0 = uRam0000000000683898;
          puStack_208 = (undefined8 *)((ulonglong)puStack_208 & 0xffffffffffffff00);
        }
        uVar26 = uRam0000000000683898;
        uVar37 = _DAT_00683890;
        if ((((uint)fVar31 & 4) != 0) &&
           (fVar31 = (float)((uint)fVar31 & 0xfffffffb), 0xf < uStack_1c0)) {
          FUN_00011830(&puStack_1d8,puStack_1d8);
        }
        plVar9 = plStack_168;
        if (bVar2) {
          FUN_001b4120(&DAT_006fa9b0,plStack_168,lVar11,&uStack_218);
        }
        uStack_1f8 = uVar3;
        uStack_1f0 = uVar28;
        puStack_208 = _DAT_0066dc38;
        uStack_200._0_5_ = CONCAT14(DAT_0066dc44,_DAT_0066dc40);
        uStack_200 = (ulonglong)(uint5)uStack_200;
        fVar30 = (float)((uint)fVar31 | 0x10);
        afStack_258[0] = fVar30;
        plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_208);
        if (*(char *)(*plVar10 + 0x30) == '\0') {
LAB_001bde43:
          bVar2 = false;
        }
        else {
          puStack_1d8 = (undefined8 *)0x0;
          uStack_1d0 = (undefined8 *)0x0;
          uStack_1c8 = 0;
          uStack_1c0 = 0;
          puStack_1d8 = (undefined8 *)FUN_000108e0(0x20);
          uVar20 = uRam000000000066dcc0;
          uStack_1c8 = _DAT_00683a10;
          uStack_1c0 = uRam0000000000683a18;
          *puStack_1d8 = _DAT_0066dcb8;
          puStack_1d8[1] = uVar20;
          puStack_1d8[2] = _DAT_0066dcc8;
          *(undefined1 *)(puStack_1d8 + 3) = 0;
          fVar30 = (float)((uint)fVar31 | 0x30);
          afStack_258[0] = fVar30;
          plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_1d8);
          if (*(char *)(*plVar10 + 0x30) == '\0') goto LAB_001bde43;
          puStack_250 = (undefined8 *)0x0;
          uStack_248 = 0;
          uStack_240 = 0;
          uStack_238 = 0;
          puStack_250 = (undefined8 *)FUN_000108e0(0x20);
          uVar20 = uRam000000000066dd30;
          uStack_240 = _DAT_006839f0;
          uStack_238 = uRam00000000006839f8;
          *puStack_250 = _DAT_0066dd28;
          puStack_250[1] = uVar20;
          *(undefined4 *)(puStack_250 + 2) = _DAT_0066dd38;
          *(undefined2 *)((longlong)puStack_250 + 0x14) = _DAT_0066dd3c;
          *(undefined1 *)((longlong)puStack_250 + 0x16) = 0;
          fVar30 = (float)((uint)fVar31 | 0x70);
          afStack_258[0] = fVar30;
          plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_250);
          if (*(char *)(*plVar10 + 0x30) == '\0') goto LAB_001bde43;
          bVar2 = true;
        }
        if (((uint)fVar30 & 0x40) != 0) {
          fVar30 = (float)((uint)fVar30 & 0xffffffbf);
          FUN_00010ce0(&puStack_250);
        }
        if (((uint)fVar30 & 0x20) != 0) {
          fVar30 = (float)((uint)fVar30 & 0xffffffdf);
          FUN_00010ce0(&puStack_1d8);
        }
        if ((((uint)fVar30 & 0x10) != 0) &&
           (fVar30 = (float)((uint)fVar30 & 0xffffffef), 0xf < uStack_1f0)) {
          FUN_00011830(&puStack_208,puStack_208);
        }
        if (bVar2) {
          FUN_001b6360(&DAT_006fa9b0,plVar9,lVar11,&uStack_218);
        }
        uStack_240 = uVar3;
        uStack_238 = uVar28;
        puStack_250 = _DAT_0066dc48;
        uStack_248._0_5_ = CONCAT14(DAT_0066dc54,_DAT_0066dc50);
        uStack_248 = (ulonglong)(uint5)uStack_248;
        afStack_258[0] = (float)((uint)fVar30 | 0x80);
        plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_250);
        fVar31 = (float)((uint)fVar30 | 0x80);
        if (*(char *)(*plVar9 + 0x30) == '\0') {
LAB_001bdfa2:
          uStack_1c8 = uVar3;
          uStack_1c0 = uVar28;
          puStack_1d8 = _DAT_0066dc38;
          uStack_1d0._0_5_ = CONCAT14(DAT_0066dc44,_DAT_0066dc40);
          uStack_1d0 = (undefined8 *)(ulonglong)(uint5)uStack_1d0;
          fVar30 = (float)((uint)fVar31 | 0x200);
          afStack_258[0] = fVar30;
          plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_1d8);
          if (*(char *)(*plVar9 + 0x30) != '\0') {
            puStack_188 = (undefined8 *)0x0;
            uStack_180 = 0;
            uStack_178 = 0;
            uStack_170 = 0;
            puStack_188 = (undefined8 *)FUN_000108e0(0x20);
            uVar20 = uRam000000000066dcc0;
            uStack_178 = _DAT_00683a10;
            uStack_170 = uRam0000000000683a18;
            *puStack_188 = _DAT_0066dcb8;
            puStack_188[1] = uVar20;
            puStack_188[2] = _DAT_0066dcc8;
            *(undefined1 *)(puStack_188 + 3) = 0;
            fVar30 = (float)((uint)fVar31 | 0x600);
            afStack_258[0] = fVar30;
            plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_188);
            if (*(char *)(*plVar9 + 0x30) != '\0') {
              FUN_0000ca20(auStack_158,&DAT_0066dd28);
              fVar30 = (float)((uint)fVar31 | 0xe00);
              afStack_258[0] = fVar30;
              pcVar17 = (char *)FUN_0000f340(0xb6e200,auStack_158);
              if (*pcVar17 != '\0') goto LAB_001be0d4;
            }
          }
          bVar2 = false;
        }
        else {
          puStack_208 = (undefined8 *)0x0;
          uStack_200 = 0;
          uStack_1f8 = 0;
          uStack_1f0 = 0;
          puStack_208 = (undefined8 *)FUN_000108e0(0x20);
          uVar20 = uRam000000000066dce0;
          uStack_1f8 = _DAT_00683a10;
          uStack_1f0 = uRam0000000000683a18;
          *puStack_208 = _DAT_0066dcd8;
          puStack_208[1] = uVar20;
          puStack_208[2] = _DAT_0066dce8;
          *(undefined1 *)(puStack_208 + 3) = 0;
          fVar30 = (float)((uint)fVar30 | 0x180);
          afStack_258[0] = fVar30;
          plVar9 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_208);
          fVar31 = fVar30;
          if (*(char *)(*plVar9 + 0x30) == '\0') goto LAB_001bdfa2;
LAB_001be0d4:
          bVar2 = true;
        }
        if (((uint)fVar30 >> 0xb & 1) != 0) {
          fVar30 = (float)((uint)fVar30 & 0xfffff7ff);
          FUN_00010ce0(auStack_158);
        }
        if (((uint)fVar30 >> 10 & 1) != 0) {
          fVar30 = (float)((uint)fVar30 & 0xfffffbff);
          FUN_00010ce0(&puStack_188);
        }
        if (((uint)fVar30 >> 9 & 1) != 0) {
          fVar30 = (float)((uint)fVar30 & 0xfffffdff);
          if (0xf < uStack_1c0) {
            FUN_00011830(&puStack_1d8,puStack_1d8);
          }
          uStack_1c8 = uVar37;
          uStack_1c0 = uVar26;
          puStack_1d8 = (undefined8 *)((ulonglong)puStack_1d8 & 0xffffffffffffff00);
        }
        if (((uint)fVar30 >> 8 & 1) != 0) {
          fVar30 = (float)((uint)fVar30 & 0xfffffeff);
          if (0xf < uStack_1f0) {
            FUN_00011830(&puStack_208,puStack_208);
          }
          uStack_1f8 = uVar37;
          uStack_1f0 = uVar26;
          puStack_208 = (undefined8 *)((ulonglong)puStack_208 & 0xffffffffffffff00);
        }
        if ((SUB41(fVar30,0) < '\0') &&
           (fVar30 = (float)((uint)fVar30 & 0xffffff7f), 0xf < uStack_238)) {
          FUN_00011830(&puStack_250,puStack_250);
        }
        fVar31 = _DAT_006837c8;
        if (bVar2) {
          fStack_22c = 89.0;
          afStack_258[0] = -89.0;
          pfVar24 = afStack_258;
          if (_DAT_006837b8 <= (float)uStack_218) {
            pfVar24 = (float *)&uStack_218;
          }
          pfVar18 = &fStack_22c;
          if ((float)uStack_218 <= _DAT_00683608) {
            pfVar18 = pfVar24;
          }
          uStack_218 = CONCAT44(uStack_218._4_4_,*pfVar18);
          fStack_198 = 180.0;
          fStack_22c = -180.0;
          afStack_258[0] = (float)FUN_004c2070();
          pfVar24 = &fStack_22c;
          if (fVar31 <= afStack_258[0]) {
            pfVar24 = afStack_258;
          }
          pfVar18 = &fStack_198;
          if (afStack_258[0] <= _DAT_00683650) {
            pfVar18 = pfVar24;
          }
          fVar31 = *pfVar18;
          *(float *)(lVar11 + 8) = (float)uStack_218;
          *(float *)(lVar11 + 0xc) = fVar31;
          DAT_007d4a80 = 1;
          _DAT_007d4a68 = *(undefined8 *)(lVar11 + 8);
          _DAT_007d4a70 = *(undefined4 *)(lVar11 + 0x10);
        }
      }
      uStack_240 = 0xf;
      uStack_238 = 0xf;
      puStack_250 = _DAT_00664188;
      uStack_248 = (ulonglong)CONCAT16(DAT_00664196,CONCAT24(_DAT_00664194,_DAT_00664190));
      cVar4 = FUN_000065e0(&puStack_250,0);
      plVar9 = plStack_168;
      if (cVar4 == '\0') {
        _DAT_006fa9c0 = (longlong *)0x0;
        _DAT_006fa9c8 = (double *)0x0;
        if (uVar32 < 0x10) {
          _DAT_006fa9c0 = (longlong *)0x0;
          _DAT_006fa9c8 = (double *)0x0;
          DAT_007d4a9c = cVar4;
          DAT_007d4a9f = cVar4;
          return;
        }
        DAT_007d4a9c = cVar4;
        DAT_007d4a9f = cVar4;
        FUN_00011830(&pppppppuStack_1b8,pppppppuVar25,uVar32);
        return;
      }
      uStack_228 = 0;
      uStack_220 = 0;
      uStack_218 = *(undefined8 *)(lVar11 + 8);
      uStack_210 = *(undefined4 *)(lVar11 + 0x10);
      cVar4 = FUN_001ba690(&DAT_006fa9b0,plStack_168,&uStack_218,&uStack_228);
      if (cVar4 == '\0') {
        DAT_007d4a9c = 0;
        DAT_007d4a9f = 0;
        _DAT_006fa9c0 = (longlong *)0x0;
        _DAT_006fa9c8 = (double *)0x0;
      }
      else {
        if ((_DAT_006fa9c0 == (longlong *)0x0) ||
           (cVar4 = (**(code **)(*_DAT_006fa9c0 + 0x418))(), cVar4 == '\0')) {
          DAT_007d4a9c = 0;
          if (uVar32 < 0x10) {
            DAT_007d4a9c = 0;
            return;
          }
          FUN_00011830(&pppppppuStack_1b8,pppppppuVar25,uVar32);
          return;
        }
        DAT_007d4a9f = 1;
        FUN_0000ca20(auStack_158,&DAT_0066dc48);
        pcVar17 = (char *)FUN_0000f340(0xb6e200,auStack_158);
        cVar4 = *pcVar17;
        FUN_00010ce0(auStack_158);
        if (cVar4 != '\0') {
          FUN_001b4120(&DAT_006fa9b0,plVar9,lVar11,&uStack_228);
        }
        FUN_0000ca20(&puStack_188,&DAT_0066dc38);
        fVar31 = (float)((uint)fVar30 | 0x1000);
        afStack_258[0] = fVar31;
        pcVar17 = (char *)FUN_0000f340(0xb6e200,&puStack_188);
        if (*pcVar17 == '\0') {
LAB_001be473:
          bVar2 = false;
        }
        else {
          FUN_0000ca20(auStack_158,&DAT_0066dd28);
          fVar31 = (float)((uint)fVar30 | 0x3000);
          afStack_258[0] = fVar31;
          pcVar17 = (char *)FUN_0000f340(0xb6e200,auStack_158);
          if (*pcVar17 == '\0') goto LAB_001be473;
          bVar2 = true;
        }
        if (((uint)fVar31 >> 0xd & 1) != 0) {
          fVar31 = (float)((uint)fVar31 & 0xffffdfff);
          FUN_00010ce0(auStack_158);
        }
        if (((uint)fVar31 >> 0xc & 1) != 0) {
          fVar31 = (float)((uint)fVar31 & 0xffffefff);
          FUN_00010ce0(&puStack_188);
        }
        if (bVar2) {
          FUN_001b6360(&DAT_006fa9b0,plVar9,lVar11,&uStack_228);
        }
        fStack_198 = 89.0;
        fStack_22c = -89.0;
        puVar19 = (undefined4 *)FUN_0000e540(&uStack_228,&fStack_22c,&fStack_198);
        uStack_228 = CONCAT44(uStack_228._4_4_,*puVar19);
        fStack_198 = 180.0;
        fStack_22c = -180.0;
        afStack_258[0] = (float)FUN_004c2070();
        puVar19 = (undefined4 *)FUN_0000e540(afStack_258,&fStack_22c,&fStack_198);
        uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
        uStack_228 = CONCAT44(*puVar19,(float)uStack_228);
        if (_DAT_006fa9c8 == (double *)0x0) {
          if (bVar35) goto LAB_001be60f;
        }
        else if (bVar35) {
LAB_001be60f:
          uVar36 = FUN_001bc630(extraout_XMM0_Qa,plVar9);
          in_stack_fffffffffffffd98 = CONCAT44(uVar6,uVar36);
          FUN_001bbe40(&DAT_006fa9b0,&uStack_218,plVar9,_DAT_006fa9c0,in_stack_fffffffffffffd98);
          cVar4 = FUN_00005db0(&uStack_218);
          if (cVar4 == '\0') {
            uVar20 = FUN_00007470(plVar9,&fStack_198);
            uVar20 = FUN_00005d00(&uStack_218,auStack_1e8,uVar20);
            FUN_00006330(uVar20,&uStack_228);
          }
        }
        else {
          FUN_00013740(extraout_XMM0_Qa,*_DAT_006fa9c8,acStack_230);
          if (acStack_230[0] == '\0') {
            *(int *)(lVar11 + 4) =
                 (int)(*_DAT_006fa9c8 / *(double *)(_DAT_007ea8b8 + 0x28) + _DAT_00683330);
            FUN_00016d80(0);
            _DAT_006fa9c8 = (double *)0x0;
          }
          else {
            FUN_00016d80(CONCAT71((uint7)(uint3)((uint)(*(int *)(lVar11 + 4) -
                                                       (int)(*_DAT_006fa9c8 /
                                                             *(double *)(_DAT_007ea8b8 + 0x28) +
                                                            _DAT_00683330)) >> 8),1));
            _DAT_006fa9c8 = (double *)0x0;
          }
        }
        if ((((char)uStackX_8 == '\0') && (bStackX_18 == false)) && (bStackX_20 == false)) {
          bVar35 = true;
        }
        else {
          bVar35 = false;
        }
        FUN_00057020(&puStack_1d8);
        puVar16 = uStack_1d0;
        for (puVar27 = puStack_1d8; puVar27 != puVar16; puVar27 = puVar27 + 5) {
          FUN_0000f400(auStack_158,puVar27);
          lVar11 = puVar27[4];
          puStack_250 = (undefined8 *)0x0;
          uStack_248 = 0;
          uStack_240 = 0;
          uStack_238 = 0;
          lStack_138 = lVar11;
          puStack_250 = (undefined8 *)FUN_000108e0(0x20);
          uVar20 = uRam000000000066e0c8;
          uStack_240 = 0x15;
          uStack_238 = 0x1f;
          *puStack_250 = _DAT_0066e0c0;
          puStack_250[1] = uVar20;
          *(undefined4 *)(puStack_250 + 2) = _DAT_0066e0d0;
          *(undefined1 *)((longlong)puStack_250 + 0x14) = DAT_0066e0d4;
          *(undefined1 *)((longlong)puStack_250 + 0x15) = 0;
          cVar4 = FUN_0014cb00(_DAT_00b6b160,lVar11,&puStack_250);
          pcVar1 = _DAT_007ea590;
          uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
          if (cVar4 != '\0') {
            plVar9 = *(longlong **)(lVar11 + 0x78);
            plVar10 = (longlong *)(**(code **)(*_DAT_006fa9c0 + 0x20))();
            if (plVar10 == (longlong *)0x0) {
              iVar8 = -1;
            }
            else {
              iVar8 = (**(code **)(*plVar10 + 0x48))(plVar10);
            }
            (*pcVar1)(lVar11,(double)iVar8);
            uStack_218 = uStack_228;
            uStack_210 = uStack_220;
            (**(code **)(*plVar9 + 0x180))(plVar9,&uStack_218);
            fStack_198 = (float)uStack_228;
            uStack_194 = uStack_228._4_4_;
            uStack_190 = uStack_220;
            (**(code **)(*plVar9 + 0x180))(plVar9,&fStack_198);
            puStack_188 = (undefined8 *)0x0;
            uStack_180 = 0;
            uStack_178 = 0;
            uStack_170 = 0;
            FUN_0000ca90(&puStack_188,&DAT_0066e0c0,0x15);
            in_stack_fffffffffffffd98 = CONCAT44(uVar6,2);
            FUN_0014d410(_DAT_00b6b160,lVar11,&puStack_188,3,in_stack_fffffffffffffd98);
            cVar4 = FUN_00055c00(lVar11,0xfffffffe);
            if (((cVar4 != '\0') && (cVar4 = FUN_00052dc0(lVar11,0xfffffffe), cVar4 != '\0')) &&
               (cVar4 = (**(code **)(*plVar9 + 0x138))(plVar9,0xffffffff,0xb), cVar4 != '\0')) {
              puVar21 = (undefined8 *)(**(code **)(*plVar9 + 0x170))(plVar9,0xffffffff);
              uStack_228 = *puVar21;
              uStack_220 = *(undefined4 *)(puVar21 + 1);
            }
            FUN_00055e80(lVar11,2);
          }
          FUN_00010ce0(auStack_158);
        }
        puStack_250 = (undefined8 *)0x0;
        uStack_248 = 0;
        uStack_240 = 0;
        uStack_238 = 0;
        puStack_250 = (undefined8 *)FUN_000108e0(0x20);
        uVar20 = uRam000000000066dc80;
        uStack_240 = _DAT_006839b0;
        uStack_238 = uRam00000000006839b8;
        *puStack_250 = _DAT_0066dc78;
        puStack_250[1] = uVar20;
        *(undefined2 *)(puStack_250 + 2) = _DAT_0066dc88;
        *(undefined1 *)((longlong)puStack_250 + 0x12) = 0;
        afStack_258[0] = (float)((uint)fVar31 | 0x4000);
        plVar9 = (longlong *)FUN_00010150(0xb6ca70,auStack_1e8,&puStack_250);
        if ((*(int *)(*plVar9 + 0x30) == 2) && (bVar35)) {
          bVar35 = true;
        }
        else {
          bVar35 = false;
        }
        if (0xf < uStack_238) {
          FUN_00011830(&puStack_250,puStack_250);
        }
        plVar9 = plStack_168;
        lVar11 = lStackX_10;
        puStack_250 = (undefined8 *)((ulonglong)puStack_250 & 0xffffffffffffff00);
        uStack_240 = uVar37;
        uStack_238 = uVar26;
        if (bVar35) {
          cVar4 = FUN_001b1b90(plStack_160,plStack_168,*(undefined8 *)(_DAT_007ea8b8 + 0x28));
          lVar11 = lStackX_10;
          if ((cVar4 == '\0') || (*(int *)(lStackX_10 + 0x24) != 0)) {
            uStack_240 = uVar3;
            uStack_238 = uVar28;
            puStack_250 = _DAT_0066de28;
            uStack_248._0_5_ = CONCAT14(DAT_0066de34,_DAT_0066de30);
            uStack_248 = (ulonglong)(uint5)uStack_248;
            fVar31 = (float)((uint)fVar31 | 0x8000);
            afStack_258[0] = fVar31;
            plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_250);
            if (*(char *)(*plVar10 + 0x30) == '\0') goto LAB_001bea4b;
            bVar35 = false;
          }
          else {
LAB_001bea4b:
            bVar35 = true;
          }
          if ((((uint)fVar31 >> 0xf & 1) != 0) &&
             (fVar31 = (float)((uint)fVar31 & 0xffff7fff), 0xf < uStack_238)) {
            FUN_00011830(&puStack_250,puStack_250);
          }
          if (bVar35) {
            uStack_218 = 0;
            uStack_210 = 0;
            FUN_00005f00(&uStack_228,&uStack_218);
            FUN_00005e70(&uStack_218);
            _DAT_006fa9b0 = uStack_218;
            _DAT_006fa9b8 = uStack_210;
            if (*(char *)(lVar11 + 0x3e) == '\0') {
              *(undefined1 *)(lVar11 + 0x3e) = 1;
            }
            *(undefined8 *)(lVar11 + 0x40) = _DAT_006fa9b0;
            *(undefined4 *)(lVar11 + 0x48) = _DAT_006fa9b8;
            _DAT_007d4a95 = 0x101;
          }
        }
        else {
          _DAT_007d4a95 = 0;
          fVar30 = fVar31;
          if ((*(byte *)(lStackX_10 + 0x20) & 1) == 0) {
            uStack_1f8 = uVar3;
            uStack_1f0 = uVar28;
            puStack_208 = _DAT_0066dc00;
            uStack_200._0_5_ = CONCAT14(DAT_0066dc0c,_DAT_0066dc08);
            uStack_200 = (ulonglong)(uint5)uStack_200;
            fVar30 = (float)((uint)fVar31 | 0x10000);
            afStack_258[0] = fVar30;
            plVar9 = (longlong *)FUN_00010600(0xb6e200,&uStack_218,&puStack_208);
            if (*(char *)(*plVar9 + 0x30) != '\0') goto LAB_001bebb6;
            FUN_0000ca20(auStack_158,&DAT_0066dc78);
            fVar30 = (float)((uint)fVar31 | 0x30000);
            afStack_258[0] = fVar30;
            piVar22 = (int *)FUN_0000f280(0xb6ca70,auStack_158);
            if (*piVar22 == 0) goto LAB_001bebb6;
            bVar35 = false;
            fVar31 = fVar30;
          }
          else {
LAB_001bebb6:
            bVar35 = true;
            fVar31 = fVar30;
          }
          if (((uint)fVar31 >> 0x11 & 1) != 0) {
            fVar31 = (float)((uint)fVar31 & 0xfffdffff);
            FUN_00010ce0(auStack_158);
          }
          if (((uint)fVar31 >> 0x10 & 1) != 0) {
            fVar31 = (float)((uint)fVar31 & 0xfffeffff);
            if (0xf < uStack_1f0) {
              FUN_00011830(&puStack_208,puStack_208);
            }
            puStack_208 = (undefined8 *)((ulonglong)puStack_208 & 0xffffffffffffff00);
            uStack_1f8 = uVar37;
            uStack_1f0 = uVar26;
          }
          plVar9 = plStack_168;
          if (bVar35) {
            cVar4 = FUN_001b1b90(plStack_160,plStack_168,*(undefined8 *)(_DAT_007ea8b8 + 0x28));
            if ((cVar4 == '\0') || (fVar30 = fVar31, *(int *)(lVar11 + 0x24) != 0)) {
              FUN_0000ca20(&puStack_188,&DAT_0066de28);
              afStack_258[0] = (float)((uint)fVar31 | 0x40000);
              pcVar17 = (char *)FUN_0000f340(0xb6e200,&puStack_188);
              fVar30 = (float)((uint)fVar31 | 0x40000);
              if (*pcVar17 == '\0') goto LAB_001becb6;
              FUN_0000ca20(auStack_158,&DAT_0066dc78);
              fVar31 = (float)((uint)fVar31 | 0xc0000);
              afStack_258[0] = fVar31;
              piVar22 = (int *)FUN_0000f280(0xb6ca70,auStack_158);
              fVar30 = fVar31;
              if (*piVar22 == 0) goto LAB_001becb6;
              bVar35 = false;
            }
            else {
LAB_001becb6:
              fVar31 = fVar30;
              bVar35 = true;
            }
            if (((uint)fVar31 >> 0x13 & 1) != 0) {
              fVar31 = (float)((uint)fVar31 & 0xfff7ffff);
              FUN_00010ce0(auStack_158);
            }
            if (((uint)fVar31 >> 0x12 & 1) != 0) {
              fVar31 = (float)((uint)fVar31 & 0xfffbffff);
              FUN_00010ce0(&puStack_188);
            }
            if (bVar35) {
              *(undefined4 *)(lVar11 + 0xc) = uStack_228._4_4_;
              _DAT_007ce98c =
                   CONCAT44((int)((ulonglong)*(undefined8 *)(lVar11 + 8) >> 0x20),(float)uStack_228)
              ;
              *(undefined8 *)(lVar11 + 8) = _DAT_007ce98c;
              _DAT_007ce994 = *(undefined4 *)(lVar11 + 0x10);
              FUN_0000ca20(auStack_158,&DAT_0066dc78);
              piVar22 = (int *)FUN_0000f280(0xb6ca70,auStack_158);
              iVar8 = *piVar22;
              FUN_00010ce0(auStack_158);
              if (iVar8 == 0) {
                _DAT_007d4a74 = *(undefined8 *)(lVar11 + 8);
                _DAT_007d4a7c = *(undefined4 *)(lVar11 + 0x10);
                DAT_007d4a9c = 1;
                DAT_007d4a9f = 0;
              }
              DAT_007d4a80 = 1;
              _DAT_007d4a68 = *(undefined8 *)(lVar11 + 8);
              _DAT_007d4a70 = *(undefined4 *)(lVar11 + 0x10);
            }
          }
        }
        puVar16 = uStack_1d0;
        cVar4 = '\x01';
        for (puVar27 = puStack_1d8; puVar27 != puVar16; puVar27 = puVar27 + 5) {
          FUN_0000f400(auStack_158,puVar27);
          lVar11 = puVar27[4];
          puStack_250 = (undefined8 *)0x0;
          uStack_248 = 0;
          uStack_240 = 0;
          uStack_238 = 0;
          lStack_138 = lVar11;
          puStack_250 = (undefined8 *)FUN_000108e0(0x20);
          uVar20 = uRam000000000066e0b0;
          uStack_240 = 0x16;
          uStack_238 = 0x1f;
          *puStack_250 = _DAT_0066e0a8;
          puStack_250[1] = uVar20;
          *(undefined4 *)(puStack_250 + 2) = _DAT_0066e0b8;
          *(undefined2 *)((longlong)puStack_250 + 0x14) = _DAT_0066e0bc;
          *(undefined1 *)((longlong)puStack_250 + 0x16) = 0;
          cVar5 = FUN_0014cb00(_DAT_00b6b160,lVar11,&puStack_250);
          uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
          if (cVar5 != '\0') {
            puStack_208 = (undefined8 *)0x0;
            uStack_200 = 0;
            uStack_1f8 = 0;
            uStack_1f0 = 0;
            puStack_208 = (undefined8 *)FUN_000108e0(0x20);
            uVar20 = uRam000000000066e0b0;
            uStack_1f8 = 0x16;
            uStack_1f0 = 0x1f;
            *puStack_208 = _DAT_0066e0a8;
            puStack_208[1] = uVar20;
            *(undefined4 *)(puStack_208 + 2) = _DAT_0066e0b8;
            *(undefined2 *)((longlong)puStack_208 + 0x14) = _DAT_0066e0bc;
            *(undefined1 *)((longlong)puStack_208 + 0x16) = 0;
            in_stack_fffffffffffffd98 = CONCAT44(uVar6,1);
            FUN_0014d410(_DAT_00b6b160,lVar11,&puStack_208,0,in_stack_fffffffffffffd98);
            cVar5 = FUN_00055c00(lVar11,0xffffffff);
            if (cVar5 != '\0') {
              cVar4 = FUN_00052dc0(lVar11,0xffffffff);
            }
            FUN_00055e80(lVar11,1);
          }
          FUN_00010ce0(auStack_158);
        }
        uStack_240 = uVar3;
        uStack_238 = uVar28;
        puStack_250 = _DAT_0066dc00;
        uStack_248._0_5_ = CONCAT14(DAT_0066dc0c,_DAT_0066dc08);
        uStack_248 = (ulonglong)(uint5)uStack_248;
        fVar30 = (float)((uint)fVar31 | 0x100000);
        afStack_258[0] = fVar30;
        plVar23 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_250);
        plVar10 = plStack_160;
        if ((*(char *)(*plVar23 + 0x30) == '\0') || (cVar4 == '\0')) {
LAB_001bf033:
          bVar35 = false;
        }
        else {
          iVar8 = FUN_000130b0(plStack_160);
          if (iVar8 < 1) {
            puStack_188 = (undefined8 *)0x0;
            uStack_180 = 0;
            uStack_178 = 0;
            uStack_170 = 0;
            puStack_188 = (undefined8 *)FUN_000108e0(0x20);
            uVar3 = uRam000000000066dd48;
            uStack_178 = _DAT_006839b0;
            uStack_170 = uRam00000000006839b8;
            *puStack_188 = _DAT_0066dd40;
            puStack_188[1] = uVar3;
            *(undefined2 *)(puStack_188 + 2) = _DAT_0066dd50;
            *(undefined1 *)((longlong)puStack_188 + 0x12) = 0;
            fVar30 = (float)((uint)fVar31 | 0x300000);
            afStack_258[0] = fVar30;
            plVar23 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_188);
            if (*(char *)(*plVar23 + 0x30) != '\0') goto LAB_001bf033;
          }
          bVar35 = true;
        }
        if (((uint)fVar30 >> 0x15 & 1) != 0) {
          fVar30 = (float)((uint)fVar30 & 0xffdfffff);
          FUN_00010ce0(&puStack_188);
        }
        if ((((uint)fVar30 >> 0x14 & 1) != 0) && (0xf < uStack_238)) {
          FUN_00011830(&puStack_250,puStack_250);
        }
        if (bVar35) {
          puStack_250 = (undefined8 *)0x0;
          uStack_248 = 0;
          uStack_240 = 0;
          uStack_238 = 0;
          puStack_250 = (undefined8 *)FUN_000108e0(0x20);
          uVar3 = uRam000000000066dd80;
          uStack_240 = _DAT_006839c0;
          uStack_238 = uRam00000000006839c8;
          *puStack_250 = _DAT_0066dd78;
          puStack_250[1] = uVar3;
          *(undefined2 *)(puStack_250 + 2) = _DAT_0066dd88;
          *(undefined1 *)((longlong)puStack_250 + 0x12) = DAT_0066dd8a;
          *(undefined1 *)((longlong)puStack_250 + 0x13) = 0;
          plVar23 = (longlong *)FUN_00010600(0xb6e200,auStack_1e8,&puStack_250);
          cVar4 = *(char *)(*plVar23 + 0x30);
          if (0xf < uStack_238) {
            FUN_00011830(&puStack_250,puStack_250);
          }
          puStack_250 = (undefined8 *)((ulonglong)puStack_250 & 0xffffffffffffff00);
          if (cVar4 == '\0') {
            uStack_240 = uVar37;
            uStack_238 = uVar26;
            cVar4 = FUN_001b1b90(plVar10,plVar9,*(undefined8 *)(_DAT_007ea8b8 + 0x28));
            if ((cVar4 == '\0') || (*(int *)(lStackX_10 + 0x24) != 0)) {
              *(uint *)(lStackX_10 + 0x20) = *(uint *)(lStackX_10 + 0x20) & 0xfffffffe;
            }
            else {
              *(uint *)(lStackX_10 + 0x20) = *(uint *)(lStackX_10 + 0x20) | 1;
            }
          }
          else {
            puStack_188 = (undefined8 *)0x0;
            uStack_180 = 0;
            uStack_178 = 0;
            uStack_170 = 0;
            uStack_240 = uVar37;
            uStack_238 = uVar26;
            puStack_188 = (undefined8 *)FUN_000108e0(0x20);
            uVar3 = uRam000000000066dd60;
            uStack_178 = _DAT_00683a20;
            uStack_170 = uRam0000000000683a28;
            *puStack_188 = _DAT_0066dd58;
            puStack_188[1] = uVar3;
            puStack_188[2] = _DAT_0066dd68;
            *(undefined1 *)(puStack_188 + 3) = DAT_0066dd70;
            *(undefined1 *)((longlong)puStack_188 + 0x19) = 0;
            plVar9 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_1e8,&puStack_188);
            fVar30 = *(float *)(*plVar9 + 0x30);
            FUN_00010ce0(&puStack_188);
            iVar8 = (*_DAT_0058f628)();
            if (DAT_00b6bd20 == '\0') {
              DAT_00b6bd20 = '\x01';
              _DAT_00b6bd38 = iVar8;
LAB_001bf212:
              uVar29 = *(uint *)(lStackX_10 + 0x20) | 1;
            }
            else {
              if (iVar8 - _DAT_00b6bd38 < (int)(fVar30 * _DAT_006836e4)) goto LAB_001bf212;
              uVar29 = *(uint *)(lStackX_10 + 0x20) & 0xfffffffe;
              DAT_00b6bd20 = '\0';
              _DAT_00b6bd38 = iVar8;
            }
            *(uint *)(lStackX_10 + 0x20) = uVar29;
          }
        }
        FUN_0000eac0(&puStack_1d8);
        uVar32 = uStack_1a0;
        pppppppuVar25 = pppppppuStack_1b8;
      }
      if (0xf < uVar32) {
        pppppppuVar12 = pppppppuVar25;
        if ((0xfff < uVar32 + 1) &&
           (pppppppuVar12 = (undefined8 *******)pppppppuVar25[-1],
           0x1f < (ulonglong)((longlong)pppppppuVar25 + (-8 - (longlong)pppppppuVar12)))) {
LAB_001bf349:
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_0049c290(pppppppuVar12);
      }
      return;
    }
  }
  else {
    FUN_00005ce0();
LAB_001bf308:
    FUN_00005ce0();
LAB_001bf30d:
    FUN_00005ce0();
  }
  FUN_00005ce0();
LAB_001bf317:
  FUN_004c2024(0,0,0,0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

