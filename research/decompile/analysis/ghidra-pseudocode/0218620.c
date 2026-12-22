/* Ghidra decompilation of payload RVA 0x218620.
   Recorded boundary 4037 bytes; Ghidra body 4037 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00218620(char *param_1,undefined1 (*param_2) [12],uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  float fVar5;
  longlong lVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  char *pcVar16;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  undefined8 *puVar22;
  ulonglong uVar23;
  int iVar24;
  char *pcVar25;
  byte bVar26;
  ulonglong uVar27;
  undefined1 *puVar28;
  ulonglong uVar29;
  float fVar30;
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uStackX_20;
  undefined8 in_stack_fffffffffffffe28;
  undefined1 *puVar41;
  undefined8 in_stack_fffffffffffffe30;
  undefined8 in_stack_fffffffffffffe38;
  undefined8 uVar42;
  byte bStack_1b8;
  undefined1 auStack_1b0 [8];
  float fStack_1a8;
  float fStack_1a4;
  uint uStack_1a0;
  uint uStack_19c;
  int iStack_198;
  undefined8 uStack_194;
  int iStack_18c;
  longlong lStack_188;
  undefined4 auStack_180 [2];
  uint uStack_178;
  float fStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  float fStack_164;
  longlong lStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  float fStack_134;
  char acStack_128 [232];
  
  lVar6 = _DAT_007ea8c8;
  uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffe38 >> 0x20);
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffe30 >> 0x20);
  uVar35 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  uVar18 = *(ulonglong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(uVar18 + 0xb8) = 1;
  lVar15 = *(longlong *)(lVar6 + 0x4048);
  if (*(char *)(lVar15 + 0xbb) != '\0') {
    return uVar18 & 0xffffffffffffff00;
  }
  fVar38 = *(float *)(lVar6 + 0x3930) + *(float *)(lVar6 + 0x3930) + *(float *)(lVar6 + 0x3d80);
  lStack_158 = lVar15;
  fVar30 = (float)FUN_001d6d20();
  if ((param_3 & 0x10) == 0) {
    fVar40 = fVar38 + *(float *)(lVar6 + 0x3944);
  }
  else {
    fVar40 = 0.0;
  }
  fVar39 = fVar30 - fVar40;
  uStack_170 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*uStack_170 != '\0') {
      pcVar25 = uStack_170 + 1;
      if (((*uStack_170 == '#') && (*pcVar25 == '#')) ||
         (uStack_170 = pcVar25, pcVar25 == (char *)0xffffffffffffffff)) break;
    }
  }
  pcVar25 = uStack_170;
  *(undefined8 *)(lVar6 + 0x4998) = 0;
  fStack_174 = fVar30;
  FUN_001d6fa0();
  FUN_001d3a50();
  iStack_144 = *(int *)(lVar6 + 0x5df0);
  if (iStack_144 == 0) {
    *(undefined4 *)(lVar6 + 0x5df0) =
         *(undefined4 *)(*(longlong *)(lVar15 + 0xf8) + -4 + (longlong)*(int *)(lVar15 + 0xf0) * 4);
  }
  uVar20 = param_3;
  if ((param_3 & 0x20) != 0) {
    uVar20 = param_3 & 0xff9fffff | 0x100008;
  }
  uStack_148 = param_3;
  if ((uVar20 & 8) == 0) {
    FUN_0021ca20(param_2,uVar20);
  }
  fVar37 = _DAT_006832b0;
  if ((uVar20 & 0x700000) == 0) {
    uVar20 = uVar20 | *(uint *)(lVar6 + 0x5dec) & 0x700000;
  }
  if ((uVar20 & 0x1800000) == 0) {
    uVar20 = uVar20 | *(uint *)(lVar6 + 0x5dec) & 0x1800000;
  }
  if ((uVar20 & 0x6000000) == 0) {
    uVar20 = uVar20 | *(uint *)(lVar6 + 0x5dec) & 0x6000000;
  }
  if ((uVar20 & 0x18000000) == 0) {
    uVar20 = uVar20 | *(uint *)(lVar6 + 0x5dec) & 0x18000000;
  }
  fVar32 = *(float *)*param_2;
  fVar34 = *(float *)(*param_2 + 4);
  uVar21 = uVar20 | *(uint *)(lVar6 + 0x5dec) & 0xe00fffff;
  fVar36 = *(float *)(*param_2 + 8);
  uStackX_20 = CONCAT44(uStackX_20._4_4_,uVar21) & 0xffffffff00080000;
  uStack_19c = uVar21 & 2;
  uStack_1a0 = 4 - (uStack_19c != 0);
  fVar5 = _DAT_006832b0;
  if (uStack_19c == 0) {
    fVar5 = *(float *)param_2[1];
  }
  fStack_1a4 = fVar5;
  _auStack_1b0 = *param_2;
  if ((uVar20 & 0x10100000) == 0x10100000) {
    uVar12 = (undefined4)((ulonglong)(auStack_1b0 + 8) >> 0x20);
    uVar35 = (undefined4)((ulonglong)(auStack_1b0 + 4) >> 0x20);
    FUN_001c72d0();
LAB_0021890c:
    fVar32 = (float)auStack_1b0._0_4_;
    fVar5 = fStack_1a4;
    fVar34 = (float)auStack_1b0._4_4_;
    fVar36 = fStack_1a8;
  }
  else if ((uVar20 & 0x8200000) == 0x8200000) {
    puVar28 = auStack_1b0 + 8;
    puVar41 = auStack_1b0 + 4;
    FUN_001c7220();
    FUN_00218560(param_2,auStack_1b0,auStack_1b0 + 4,auStack_1b0 + 8,puVar41,puVar28);
    uVar12 = (undefined4)((ulonglong)puVar28 >> 0x20);
    uVar35 = (undefined4)((ulonglong)puVar41 >> 0x20);
    goto LAB_0021890c;
  }
  fVar33 = _DAT_0068375c;
  if (0.0 <= fVar32) {
    fVar33 = _DAT_00683220;
  }
  iStack_198 = (int)(fVar32 * _DAT_00683684 + fVar33);
  fVar32 = _DAT_0068375c;
  if (0.0 <= fVar34) {
    fVar32 = _DAT_00683220;
  }
  iVar9 = (int)(fVar34 * _DAT_00683684 + fVar32);
  fVar32 = _DAT_0068375c;
  if (0.0 <= fVar36) {
    fVar32 = _DAT_00683220;
  }
  iVar10 = (int)(fVar36 * _DAT_00683684 + fVar32);
  uStack_194 = CONCAT44(iVar10,iVar9);
  fVar32 = _DAT_00683220;
  if (fVar5 < 0.0) {
    fVar32 = _DAT_0068375c;
  }
  bVar26 = 0;
  bStack_1b8 = 0;
  iStack_18c = (int)(fVar5 * _DAT_00683684 + fVar32);
  fVar32 = *(float *)(lVar15 + 0x100);
  uVar2 = *(undefined4 *)(lVar15 + 0x104);
  fVar34 = fVar40;
  if (*(int *)(lVar6 + 0x398c) != 0) {
    fVar34 = 0.0;
  }
  *(float *)(lVar15 + 0x100) = fVar32 + fVar34;
  lVar19 = _DAT_007ea8c8;
  if (((uVar20 & 0x300000) == 0) || ((uVar21 & 0x20) != 0)) {
    if (((uVar20 & 0x400000) == 0) || ((uVar21 & 0x20) != 0)) {
      bVar26 = 0;
    }
    else {
      if (uStack_19c == 0) {
        if (iStack_18c < 0) {
          iVar17 = 0;
        }
        else {
          iVar17 = iStack_18c;
          if (0xff < iStack_18c) {
            iVar17 = 0xff;
          }
        }
        if (iVar10 < 0) {
          iVar10 = 0;
        }
        else if (0xff < iVar10) {
          iVar10 = 0xff;
        }
        if (iVar9 < 0) {
          iVar9 = 0;
        }
        else if (0xff < iVar9) {
          iVar9 = 0xff;
        }
        if (iStack_198 < 0) {
          iVar24 = 0;
        }
        else {
          iVar24 = iStack_198;
          if (0xff < iStack_198) {
            iVar24 = 0xff;
          }
        }
        uVar42 = CONCAT44(uVar12,iVar10);
        FUN_001c65b0(acStack_128,0x40,0x6707c8,iVar24,CONCAT44(uVar35,iVar9),uVar42,
                     CONCAT44(uVar13,iVar17));
        uVar12 = (undefined4)((ulonglong)uVar42 >> 0x20);
      }
      else {
        if (iVar10 < 0) {
          iVar10 = 0;
        }
        else if (0xff < iVar10) {
          iVar10 = 0xff;
        }
        if (iVar9 < 0) {
          iVar9 = 0;
        }
        else if (0xff < iVar9) {
          iVar9 = 0xff;
        }
        if (iStack_198 < 0) {
          iVar17 = 0;
        }
        else {
          iVar17 = iStack_198;
          if (0xff < iStack_198) {
            iVar17 = 0xff;
          }
        }
        uVar42 = CONCAT44(uVar12,iVar10);
        FUN_001c65b0(acStack_128,0x40,0x6707e0,iVar17,CONCAT44(uVar35,iVar9),uVar42);
        uVar12 = (undefined4)((ulonglong)uVar42 >> 0x20);
      }
      lVar19 = _DAT_007ea8c8;
      lStack_188 = 0;
      *(uint *)(_DAT_007ea8c8 + 0x4998) = *(uint *)(_DAT_007ea8c8 + 0x4998) | 1;
      *(float *)(lVar19 + 0x49a0) = fVar39;
      cVar8 = FUN_002150e0(0x66f4b4,0,acStack_128,0x40,&lStack_188,CONCAT44(uVar12,6),0,0);
      if (cVar8 == '\0') {
        bVar26 = 0;
      }
      else {
        bVar26 = 1;
        for (pcVar16 = acStack_128;
            ((cVar8 = *pcVar16, cVar8 == '#' || (cVar8 == ' ')) || (cVar8 == '\t'));
            pcVar16 = pcVar16 + 1) {
        }
        iStack_18c = 0xff;
        uStack_194 = 0;
        iStack_198 = 0;
        if (uStack_19c == 0) {
          FUN_001c44e0(pcVar16,0x6707f0,&iStack_198,&uStack_194,(longlong)&uStack_194 + 4,
                       &iStack_18c);
        }
        else {
          FUN_001c44e0(pcVar16,0x670858,&iStack_198,&uStack_194,(longlong)&uStack_194 + 4);
        }
      }
      if ((uVar21 & 8) == 0) {
        FUN_001d86b0();
      }
    }
  }
  else {
    fVar30 = (float)(int)((fVar39 - (float)(int)(uStack_1a0 - 1) * *(float *)(lVar6 + 0x3944)) /
                         (float)(int)uStack_1a0);
    fVar34 = fVar37;
    if (fVar37 <= fVar30) {
      fVar34 = fVar30;
    }
    uVar42 = 0;
    fVar30 = (float)(int)(fVar39 - (*(float *)(lVar6 + 0x3944) + fVar34) *
                                   (float)(int)(uStack_1a0 - 1));
    fVar36 = fVar37;
    if (fVar37 <= fVar30) {
      fVar36 = fVar30;
    }
    FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&lStack_188);
    uVar12 = _DAT_00683174;
    if ((float)(int)((float)lStack_188 + _DAT_006832a8) < fVar34) {
      lVar15 = (ulonglong)((uVar20 & 0x200000) != 0) + 1;
    }
    else {
      lVar15 = 0;
    }
    uVar18 = 0;
    uVar23 = (ulonglong)uStack_1a0;
    uStack_178 = uVar21 & 8;
    puVar22 = (undefined8 *)0x670a30;
    iVar9 = (int)uStackX_20;
    if ((uVar20 & 0x1000000) == 0) {
      lStack_188 = lVar15 * 0x20 + 0x670a50;
      uVar27 = 0xff;
      if ((int)uStackX_20 != 0) {
        uVar27 = uVar18;
      }
      bVar26 = 0;
      uVar29 = uVar18;
      do {
        iVar10 = (int)uVar23;
        uVar35 = 0;
        iVar9 = (int)uVar18;
        uVar12 = 0;
        if (0 < iVar9) {
          FUN_001d6870();
          uVar12 = uVar35;
        }
        auStack_180[0] = uVar12;
        uVar18 = (ulonglong)(iVar9 + 1U);
        fVar30 = fVar36;
        if ((int)(iVar9 + 1U) < iVar10) {
          fVar30 = fVar34;
        }
        *(uint *)(lVar19 + 0x4998) = *(uint *)(lVar19 + 0x4998) | 1;
        *(float *)(lVar19 + 0x49a0) = fVar30;
        uStackX_20 = CONCAT44(uStackX_20._4_4_,(int)uVar27);
        bVar7 = FUN_00210580(*(undefined8 *)(uVar29 * 8 + 0x670a30),4,&iStack_198 + iVar9,fVar37,
                             auStack_180,&uStackX_20,*(undefined8 *)(lStack_188 + uVar29 * 8),uVar42
                            );
        bVar26 = bVar26 | bVar7;
        if (uStack_178 == 0) {
          FUN_001d86b0();
        }
        uVar23 = (ulonglong)uStack_1a0;
        uVar29 = uVar29 + 1;
        lVar15 = lStack_158;
        lVar19 = _DAT_007ea8c8;
        pcVar25 = uStack_170;
        fVar30 = fStack_174;
      } while ((longlong)uVar29 < (longlong)uVar23);
    }
    else {
      puVar28 = auStack_1b0;
      lStack_188 = lVar15 * 0x20 + 0x80;
      do {
        iVar10 = (int)uVar23;
        if ((int)uVar18 != 0) {
          FUN_001d6870();
        }
        uVar11 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar11;
        fVar30 = fVar36;
        if ((int)uVar11 < iVar10) {
          fVar30 = fVar34;
        }
        *(uint *)(lVar19 + 0x4998) = *(uint *)(lVar19 + 0x4998) | 1;
        uVar3 = *(undefined8 *)(lStack_188 + (longlong)puVar22);
        *(float *)(lVar19 + 0x49a0) = fVar30;
        fVar30 = fVar37;
        if (iVar9 != 0) {
          fVar30 = 0.0;
        }
        uStackX_20 = CONCAT44(uStackX_20._4_4_,fVar30);
        auStack_180[0] = 0;
        bVar7 = FUN_00210580(*puVar22,8,puVar28,uVar12,auStack_180,&uStackX_20,uVar3,uVar42);
        bVar26 = bVar26 | bVar7;
        bStack_1b8 = bStack_1b8 | bVar26;
        if (uStack_178 == 0) {
          FUN_001d86b0();
        }
        uVar23 = (ulonglong)uStack_1a0;
        puVar28 = puVar28 + 4;
        puVar22 = puVar22 + 1;
        lVar15 = lStack_158;
        lVar19 = _DAT_007ea8c8;
        pcVar25 = uStack_170;
        fVar30 = fStack_174;
      } while ((int)uVar11 < (int)uStack_1a0);
    }
  }
  lVar19 = 0;
  uStackX_20 = 0;
  if ((uVar21 & 0x10) == 0) {
    if (((uVar21 & 0x20) == 0) && (*(int *)(lVar6 + 0x398c) != 0)) {
      fVar39 = fVar39 + *(float *)(lVar6 + 0x3944);
    }
    else {
      fVar39 = 0.0;
    }
    *(undefined4 *)(lVar15 + 0x104) = uVar2;
    *(float *)(lVar15 + 0x100) = fVar32 + fVar39;
    if (uStack_19c == 0) {
      fVar37 = *(float *)param_2[1];
    }
    uStack_13c = *(undefined4 *)(*param_2 + 4);
    uStack_140 = *(undefined4 *)*param_2;
    uStack_138 = *(undefined4 *)(*param_2 + 8);
    uStack_170 = (char *)CONCAT44(_DAT_006faa50 * _DAT_00683530,_DAT_006faa50 * _DAT_00683530);
    fStack_134 = fVar37;
    cVar8 = FUN_0021be80(0x670868,&uStack_140,uVar21,&uStack_170);
    if ((cVar8 != '\0') && ((uVar21 & 4) == 0)) {
      *(ulonglong *)(lVar6 + 0x5e04) = CONCAT44(uStack_13c,uStack_140);
      *(ulonglong *)(lVar6 + 0x5e0c) = CONCAT44(fStack_134,uStack_138);
      FUN_001d7e80();
      lVar15 = _DAT_007ea8c8;
      fVar39 = *(float *)(lVar6 + 0x49c4);
      fVar37 = *(float *)(lVar6 + 0x49d0);
      fVar34 = *(float *)(lVar6 + 0x3940);
      *(uint *)(_DAT_007ea8c8 + 0x49f8) = *(uint *)(_DAT_007ea8c8 + 0x49f8) | 1;
      *(float *)(lVar15 + 0x4a08) = fVar39 + 0.0;
      *(undefined8 *)(lVar15 + 0x4a10) = 0;
      *(float *)(lVar15 + 0x4a0c) = fVar37 + fVar34;
      *(undefined4 *)(lVar15 + 0x49fc) = 1;
    }
    if ((uVar21 & 8) == 0) {
      FUN_001d86b0();
    }
    uStack_170 = (char *)CONCAT44(_DAT_006faa50 * _DAT_00683520,_DAT_006faa50 * _DAT_00683520);
    FUN_001c7ac0(2,&uStack_170);
    FUN_001c7a40(9,_DAT_006faa50 * _DAT_00683460);
    uStack_170 = *(char **)(_DAT_007ea8c8 + 0x3a14);
    uStack_168 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a1c);
    fStack_164 = *(float *)(_DAT_007ea8c8 + 0x3a20) * *(float *)(_DAT_007ea8c8 + 0x38f0);
    uVar12 = FUN_001c7170(&uStack_170);
    FUN_001c77f0(8,uVar12);
    if (*(int *)(_DAT_007ea8c8 + 0x4ae0) < *(int *)(_DAT_007ea8c8 + 0x4ad0)) {
      plVar4 = *(longlong **)(_DAT_007ea8c8 + 0x4048);
      iVar9 = FUN_001c6740(0x670878,0,
                           *(undefined4 *)(plVar4[0x1f] + -4 + (longlong)(int)plVar4[0x1e] * 4));
      if (*(int *)(*plVar4 + 0x4090) == iVar9) {
        FUN_001de8a0(iVar9,0xb,0x670878);
      }
      if ((*(int *)(_DAT_007ea8c8 + 0x4ae0) < *(int *)(_DAT_007ea8c8 + 0x4ad0)) &&
         (*(int *)((longlong)*(int *)(_DAT_007ea8c8 + 0x4ae0) * 0x38 +
                  *(longlong *)(_DAT_007ea8c8 + 0x4ad8)) == iVar9)) {
        FUN_001c65b0(&uStack_170,0x14,0x66f250,iVar9);
        cVar8 = FUN_001d0520(&uStack_170,0,0x4000141);
        lVar19 = uStackX_20;
        if (cVar8 == '\0') {
          FUN_001d8650();
          lVar19 = uStackX_20;
        }
        else {
          lVar15 = *(longlong *)(lVar6 + 0x4048);
          if (*(short *)(lVar15 + 0xc2) == 1) {
            if (param_1 != pcVar25) {
              FUN_00208010(param_1,pcVar25,0);
              FUN_0020ca10();
            }
            lVar19 = _DAT_007ea8c8;
            fVar38 = fVar38 * _DAT_00683518;
            *(uint *)(_DAT_007ea8c8 + 0x4998) = *(uint *)(_DAT_007ea8c8 + 0x4998) | 1;
            *(float *)(lVar19 + 0x49a0) = fVar38;
            bVar7 = FUN_002195f0(0x670070,param_2,uStack_148 & 0x1f890002 | 0x7401a0,lVar6 + 0x5e04)
            ;
            bVar26 = bVar26 | bVar7;
            FUN_001d8650();
            lVar19 = lVar15;
          }
          else {
            FUN_001d8650();
          }
        }
      }
      else {
        *(undefined4 *)(_DAT_007ea8c8 + 0x49f8) = 0;
        lVar19 = uStackX_20;
      }
    }
    else {
      *(undefined4 *)(_DAT_007ea8c8 + 0x49f8) = 0;
    }
    FUN_001c79e0(1);
    FUN_001c7b50(2);
  }
  if ((param_1 != pcVar25) && (-1 < (char)uVar21)) {
    FUN_001d6870();
    if ((uVar21 & 0x20) == 0) {
      fVar40 = fVar30 + *(float *)(lVar6 + 0x3944);
    }
    *(float *)(lStack_158 + 0x100) = fVar32 + fVar40;
    FUN_00208010(param_1,pcVar25,0);
  }
  if ((bVar26 != 0) && (lVar19 == 0)) {
    if (bStack_1b8 == 0) {
      auVar31._0_4_ = (float)iStack_198;
      auVar31._4_4_ = (float)(int)uStack_194;
      auVar31._8_4_ = (float)uStack_194._4_4_;
      auVar31._12_4_ = (float)iStack_18c;
      _auStack_1b0 = divps(auVar31,_DAT_00683fd0);
    }
    if ((uVar20 & 0x8200000) == 0x8200000) {
      *(undefined4 *)(lVar6 + 0x5df8) = auStack_1b0._0_4_;
      *(undefined4 *)(lVar6 + 0x5dfc) = auStack_1b0._4_4_;
      FUN_001c72d0();
      uVar12 = auStack_1b0._0_4_;
      uVar35 = auStack_1b0._4_4_;
      fVar30 = fStack_1a8;
      lStack_158 = auStack_1b0;
      uStack_150 = fStack_1a8;
      *(undefined4 *)(lVar6 + 0x5df4) = *(undefined4 *)(lVar6 + 0x5df0);
      uStack_14c = 0;
      uVar13 = FUN_001c7170(&lStack_158);
      *(undefined4 *)(lVar6 + 0x5e00) = uVar13;
    }
    else {
      uVar12 = auStack_1b0._0_4_;
      uVar35 = auStack_1b0._4_4_;
      fVar30 = fStack_1a8;
    }
    if ((uVar20 & 0x10100000) == 0x10100000) {
      FUN_001c7220();
      uVar12 = auStack_1b0._0_4_;
      uVar35 = auStack_1b0._4_4_;
      fVar30 = fStack_1a8;
    }
    *(undefined4 *)*param_2 = uVar12;
    *(undefined4 *)(*param_2 + 4) = uVar35;
    *(float *)(*param_2 + 8) = fVar30;
    if (uStack_19c == 0) {
      *(float *)param_2[1] = fStack_1a4;
    }
  }
  if (iStack_144 == 0) {
    *(undefined4 *)(lVar6 + 0x5df0) = 0;
  }
  piVar1 = (int *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xf0);
  *piVar1 = *piVar1 + -1;
  FUN_001d70e0();
  if ((((*(byte *)(lVar6 + 0x49c0) & 1) == 0) || ((uVar21 >> 9 & 1) != 0)) ||
     (cVar8 = FUN_001dd050(), cVar8 == '\0')) goto LAB_0021956d;
  puVar22 = (undefined8 *)FUN_001dd130(0x67007c);
  if (puVar22 != (undefined8 *)0x0) {
    puVar14 = (undefined8 *)*puVar22;
    bVar26 = 1;
    *(undefined8 *)*param_2 = *puVar14;
    *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(puVar14 + 1);
  }
  puVar14 = (undefined8 *)FUN_001dd130(0x670084);
  if (puVar14 == (undefined8 *)0x0) {
    if (puVar22 != (undefined8 *)0x0) goto LAB_00219520;
  }
  else {
    FUN_0056b4d0(param_2,*puVar14,(ulonglong)uStack_1a0 << 2);
    bVar26 = 1;
LAB_00219520:
    if ((uVar20 & 0x10000000) != 0) {
      FUN_001c7220();
    }
  }
  pcVar25 = (char *)(_DAT_007ea8c8 + 0x4d7a);
  *(undefined1 *)(_DAT_007ea8c8 + 0x4d32) = 0;
  if (*pcVar25 != '\0') {
    FUN_001dcdc0();
  }
LAB_0021956d:
  if (((lVar19 != 0) && (*(int *)(lVar6 + 0x40a8) != 0)) &&
     (*(longlong *)(lVar6 + 0x40c8) == lVar19)) {
    *(int *)(lVar6 + 0x49b8) = *(int *)(lVar6 + 0x40a8);
  }
  lVar15 = _DAT_007ea8c8;
  if (((bVar26 != 0) && (*(int *)(lVar6 + 0x49b8) != 0)) && (*(short *)(_DAT_007ea8c8 + 0x5e62) < 1)
     ) {
    if ((*(int *)(_DAT_007ea8c8 + 0x40a8) == *(int *)(lVar6 + 0x49b8)) ||
       (*(int *)(_DAT_007ea8c8 + 0x40a8) == 0)) {
      *(undefined2 *)(_DAT_007ea8c8 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar15 + 0x49c0) = *(uint *)(lVar15 + 0x49c0) | 4;
  }
  return (ulonglong)bVar26;
}

