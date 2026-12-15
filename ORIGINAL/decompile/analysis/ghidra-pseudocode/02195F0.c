/* Ghidra decompilation of payload RVA 0x2195F0.
   Recorded boundary 10377 bytes; Ghidra body 10377 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_002195f0(char *param_1,undefined1 (*param_2) [12],uint param_3,float *param_4)

{
  char *pcVar1;
  float *pfVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  longlong lVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  int iVar16;
  char *pcVar17;
  uint uVar18;
  int *piVar19;
  longlong lVar20;
  longlong lVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int iVar25;
  byte bVar26;
  uint uVar27;
  int iVar28;
  undefined8 *puVar29;
  longlong lVar30;
  float fVar31;
  float fVar32;
  float extraout_XMM0_Da;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float fVar36;
  float fVar37;
  ulonglong uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 in_stack_fffffffffffffd88;
  undefined4 uVar47;
  undefined8 in_stack_fffffffffffffd90;
  float *pfVar48;
  ulonglong uVar49;
  undefined4 uVar50;
  undefined8 in_stack_fffffffffffffd98;
  undefined4 uVar51;
  ulonglong uVar52;
  undefined4 uVar53;
  byte bStack_248;
  byte bStack_247;
  undefined8 uStack_240;
  float fStack_238;
  float fStack_234;
  char cStack_230;
  undefined1 auStack_228 [16];
  float fStack_218;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  undefined8 uStack_1f0;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  uint uStack_1c8;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined8 uStack_1b0;
  longlong lStack_1a8;
  undefined8 uStack_1a0;
  float fStack_198;
  float fStack_194;
  int iStack_190;
  undefined8 uStack_18c;
  int iStack_184;
  float fStack_180;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  undefined4 uStack_168;
  float fStack_164;
  undefined8 uStack_160;
  undefined8 uStack_158;
  uint uStack_150;
  uint uStack_14c;
  uint uStack_148;
  int iStack_140;
  longlong lStack_138;
  float fStack_130;
  float fStack_12c;
  undefined1 auStack_128 [16];
  char acStack_118 [224];
  
  lVar30 = _DAT_007ea8c8;
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffd90 >> 0x20);
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffd88 >> 0x20);
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
  lStack_138 = _DAT_007ea8c8;
  uVar52 = *(ulonglong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(uVar52 + 0xb8) = 1;
  lVar20 = *(longlong *)(lVar30 + 0x4048);
  if (*(char *)(lVar20 + 0xbb) != '\0') {
    return uVar52 & 0xffffffffffffff00;
  }
  lStack_1a8 = *(longlong *)(lVar20 + 0x298);
  pcVar17 = param_1;
  fVar31 = (float)FUN_001d6d20(param_1,param_1);
  *(undefined8 *)(lVar30 + 0x4998) = 0;
  FUN_001d3a50(pcVar17);
  iStack_140 = *(int *)(lVar30 + 0x5df0);
  if (iStack_140 == 0) {
    *(undefined4 *)(lVar30 + 0x5df0) =
         *(undefined4 *)(*(longlong *)(lVar20 + 0xf8) + -4 + (longlong)*(int *)(lVar20 + 0xf0) * 4);
  }
  FUN_001d6fa0();
  uVar18 = param_3 | 0x10;
  if ((param_3 >> 8 & 1) != 0) {
    uVar18 = param_3;
  }
  if ((uVar18 & 8) == 0) {
    FUN_0021d010(param_2,uVar18);
  }
  lVar21 = _DAT_007ea8c8;
  if ((uVar18 & 0x6000000) == 0) {
    uVar27 = 0xa900000;
    if ((*(uint *)(lVar30 + 0x5dec) & 0x6000000) != 0) {
      uVar27 = *(uint *)(lVar30 + 0x5dec);
    }
    uVar18 = uVar27 & 0x6000000 | uVar18;
  }
  if ((uVar18 & 0x18000000) == 0) {
    uVar27 = 0xa900000;
    if ((*(uint *)(lVar30 + 0x5dec) & 0x18000000) != 0) {
      uVar27 = *(uint *)(lVar30 + 0x5dec);
    }
    uVar18 = uVar18 | uVar27 & 0x18000000;
  }
  if ((uVar18 & 8) == 0) {
    uVar18 = uVar18 | *(uint *)(lVar30 + 0x5dec) & 0x10000;
  }
  uStack_1c8 = uVar18 & 2;
  if (((uVar18 >> 0x10 & 1) == 0) || (uStack_1c8 != 0)) {
    cStack_230 = '\0';
  }
  else {
    cStack_230 = '\x01';
  }
  uStack_1b0 = *(undefined8 *)(lVar20 + 0x100);
  uVar23 = 0x10;
  if (uStack_1c8 != 0) {
    uVar23 = 0xc;
  }
  fVar39 = *(float *)(_DAT_007ea8c8 + 0x3930) + *(float *)(_DAT_007ea8c8 + 0x3930) +
           *(float *)(_DAT_007ea8c8 + 0x3d80);
  fVar42 = fVar39 - _DAT_006834ec;
  fVar31 = fVar31 - (float)(byte)(cStack_230 + 1) * (*(float *)(lVar30 + 0x3944) + fVar42);
  fVar40 = fVar42;
  if (fVar42 <= fVar31) {
    fVar40 = fVar31;
  }
  fVar31 = (float)uStack_1b0;
  fStack_1fc = fVar40 + fVar31 + *(float *)(lVar30 + 0x3944);
  fStack_200 = fVar42;
  fStack_1e0 = fVar40;
  fStack_1dc = fVar39;
  uStack_1a0 = uStack_1b0;
  FUN_0056b4d0(auStack_128,param_2,uVar23);
  fVar5 = _DAT_006832b0;
  fVar34 = _DAT_00683220;
  fVar33 = uStack_1b0._4_4_;
  fStack_198 = fVar40 * _DAT_006831a0;
  fStack_16c = 0.0;
  fStack_180 = fVar40 * _DAT_00683220;
  fVar37 = fStack_180 - fStack_198;
  fStack_210 = (fVar42 + fVar40) * _DAT_00683220 + fVar31;
  fStack_20c = fStack_180 + uStack_1b0._4_4_;
  fStack_170 = fVar37 - (float)(int)(fVar40 * _DAT_00683188);
  fStack_1e8 = fStack_170 * _DAT_0068375c;
  fStack_1cc = fStack_170 * _DAT_00683764;
  fStack_1e4 = fStack_170 * _DAT_00683288;
  uStack_240 = CONCAT44(fStack_1cc,fStack_1e8);
  fVar31 = *(float *)*param_2;
  uStack_160 = CONCAT44(fStack_1e4,fStack_1e8);
  fVar42 = *(float *)(*param_2 + 4);
  fVar45 = *(float *)(*param_2 + 8);
  auStack_228 = ZEXT416((uint)fVar31);
  fStack_1d0 = fStack_20c;
  fStack_194 = fStack_210;
  fStack_178 = fVar37;
  if ((uVar18 >> 0x1b & 1) == 0) {
    fVar43 = fVar31;
    fVar44 = fVar42;
    fVar41 = fVar45;
    fStack_218 = fVar45;
    uStack_1f0._0_4_ = fVar42;
    if ((uVar18 >> 0x1c & 1) != 0) {
      uVar10 = (undefined4)((ulonglong)&fStack_1c0 >> 0x20);
      uVar11 = (undefined4)((ulonglong)&fStack_1d4 >> 0x20);
      FUN_001c72d0();
    }
  }
  else {
    fVar43 = fVar45;
    fVar44 = fVar42;
    fVar32 = 0.0;
    if (fVar42 < fVar45) {
      fVar43 = fVar42;
      fVar44 = fVar45;
      fVar32 = _DAT_00683768;
    }
    fVar46 = fVar44;
    fVar41 = fVar31;
    if (fVar31 < fVar44) {
      fVar32 = _DAT_00683758 - fVar32;
      fVar46 = fVar31;
      fVar41 = fVar44;
    }
    fVar44 = fVar46;
    if (fVar43 <= fVar46) {
      fVar44 = fVar43;
    }
    fVar43 = (float)((uint)((fVar46 - fVar43) / ((fVar41 - fVar44) * _DAT_006834ec + _DAT_00683148)
                           + fVar32) & _DAT_00684050);
    fVar44 = (fVar41 - fVar44) / (fVar41 + _DAT_00683148);
    auStack_228 = ZEXT416((uint)fVar43);
    fStack_218 = fVar41;
    uStack_1f0._0_4_ = fVar44;
    if (*(int *)(lVar21 + 0x5df4) == *(int *)(lVar21 + 0x5df0)) {
      fStack_1b4 = 0.0;
      fStack_1c0 = fVar31;
      fStack_1bc = fVar42;
      fStack_1b8 = fVar45;
      iVar9 = FUN_001c7170(&fStack_1c0);
      if (*(int *)(lVar21 + 0x5e00) == iVar9) {
        if ((fVar44 == 0.0) || ((fVar43 == 0.0 && (*(float *)(lVar21 + 0x5df8) == fVar5)))) {
          fVar43 = *(float *)(lVar21 + 0x5df8);
          auStack_228 = ZEXT416((uint)fVar43);
        }
        if (fVar41 == 0.0) {
          fVar44 = *(float *)(lVar21 + 0x5dfc);
          uStack_1f0._0_4_ = *(float *)(lVar21 + 0x5dfc);
        }
      }
    }
  }
  piVar19 = (int *)(lVar21 + 0x4ab0);
  uVar27 = *(uint *)(lVar21 + 0x4990) | 8;
  *(uint *)(lVar21 + 0x4990) = uVar27;
  iVar9 = *(int *)(lVar21 + 0x4ab4);
  bStack_248 = 0;
  bVar4 = false;
  bStack_247 = 0;
  lVar20 = lVar21;
  if (*piVar19 == iVar9) {
    iVar22 = *piVar19 + 1;
    if (iVar9 == 0) {
      iVar9 = 8;
    }
    else {
      iVar9 = iVar9 / 2 + iVar9;
    }
    if (iVar22 < iVar9) {
      iVar22 = iVar9;
    }
    FUN_001dfd30(piVar19,iVar22);
    lVar20 = _DAT_007ea8c8;
  }
  *(uint *)(*(longlong *)(lVar21 + 0x4ab8) + (longlong)*piVar19 * 4) = uVar27;
  *piVar19 = *piVar19 + 1;
  if ((uVar18 >> 0x1a & 1) == 0) {
    if ((uVar18 >> 0x19 & 1) == 0) {
      bVar26 = 0;
    }
    else {
      uStack_240 = CONCAT44(fVar40,fVar40);
      FUN_002095e0(0x670880,&uStack_240);
      lVar20 = _DAT_007ea8c8;
      if ((*(int *)(_DAT_007ea8c8 + 0x40a8) == 0) ||
         (*(int *)(_DAT_007ea8c8 + 0x40a8) != *(int *)(_DAT_007ea8c8 + 0x49b8))) {
        bStack_247 = 0;
      }
      else {
        fVar31 = (*(float *)(lVar30 + 0xe48) - (float)uStack_1a0) / (fVar40 - fVar5);
        if (0.0 <= fVar31) {
          fVar44 = fVar5;
          if (fVar31 <= fVar5) {
            fVar44 = fVar31;
          }
        }
        else {
          fVar44 = 0.0;
        }
        fVar31 = (*(float *)(lVar30 + 0xe4c) - fVar33) / (fVar40 - fVar5);
        if (0.0 <= fVar31) {
          fVar41 = fVar5;
          if (fVar31 <= fVar5) {
            fVar41 = fVar31;
          }
        }
        else {
          fVar41 = 0.0;
        }
        fVar41 = fVar5 - fVar41;
        fStack_218 = fVar41;
        uStack_1f0._0_4_ = fVar44;
        if (*(int *)(_DAT_007ea8c8 + 0x5df4) == *(int *)(_DAT_007ea8c8 + 0x5df0)) {
          uStack_240 = *(ulonglong *)*param_2;
          fStack_238 = *(float *)(*param_2 + 8);
          fStack_234 = 0.0;
          iVar9 = FUN_001c7170(&uStack_240);
          if (*(int *)(lVar20 + 0x5e00) == iVar9) {
            fVar43 = *(float *)(lVar20 + 0x5df8);
            auStack_228 = ZEXT416((uint)fVar43);
          }
        }
        bStack_247 = 1;
        bStack_248 = 1;
      }
      if ((uVar18 & 8) == 0) {
        FUN_001d86b0();
        lVar20 = _DAT_007ea8c8;
      }
      *(undefined1 *)(*(longlong *)(lVar20 + 0x4048) + 0xb8) = 1;
      lVar20 = *(longlong *)(lVar20 + 0x4048);
      *(float *)(lVar20 + 0x100) = fStack_1fc;
      uStack_240 = CONCAT44(fVar40,fStack_200);
      *(float *)(lVar20 + 0x104) = fVar33;
      *(undefined1 *)(lVar20 + 0x141) = 1;
      FUN_002095e0(0x670828,&uStack_240);
      lVar20 = _DAT_007ea8c8;
      bVar26 = bStack_247;
      if ((*(int *)(_DAT_007ea8c8 + 0x40a8) != 0) &&
         (*(int *)(_DAT_007ea8c8 + 0x40a8) == *(int *)(_DAT_007ea8c8 + 0x49b8))) {
        fVar31 = (*(float *)(lVar30 + 0xe4c) - fVar33) / (fVar40 - fVar5);
        if (0.0 <= fVar31) {
          fVar43 = fVar5;
          if (fVar31 <= fVar5) {
            fVar43 = fVar31;
          }
        }
        else {
          fVar43 = 0.0;
        }
        auStack_228 = ZEXT416((uint)fVar43);
        bStack_248 = 1;
        bVar4 = true;
        bVar26 = 1;
      }
    }
  }
  else {
    fStack_1c0 = fVar40 + *(float *)(lVar30 + 0x3944) + fStack_200;
    fStack_1bc = fVar40;
    FUN_002095e0(0x66a38c,&fStack_1c0);
    lVar20 = _DAT_007ea8c8;
    if ((*(int *)(_DAT_007ea8c8 + 0x40a8) != 0) &&
       (*(int *)(_DAT_007ea8c8 + 0x40a8) == *(int *)(_DAT_007ea8c8 + 0x49b8))) {
      fVar42 = *(float *)(lVar30 + 0x3818) - fStack_194;
      fVar45 = *(float *)(lVar30 + 0x381c) - fStack_1d0;
      fVar40 = *(float *)(lVar30 + 0xe48) - fStack_194;
      fVar39 = *(float *)(lVar30 + 0xe4c) - fStack_1d0;
      fVar31 = fVar45 * fVar45 + fVar42 * fVar42;
      bVar4 = false;
      if (((fVar37 - fVar5) * (fVar37 - fVar5) <= fVar31) &&
         (fVar31 <= (fStack_180 + fVar5) * (fStack_180 + fVar5))) {
        FUN_00566610();
        fVar43 = (extraout_XMM0_Da / _DAT_006833f8) * _DAT_00683220;
        if (fVar43 < 0.0) {
          fVar43 = fVar43 + fVar5;
        }
        auStack_228._4_4_ = extraout_XMM0_Db;
        auStack_228._0_4_ = fVar43;
        auStack_228._8_4_ = extraout_XMM0_Dc;
        auStack_228._12_4_ = extraout_XMM0_Dd;
        bStack_248 = 1;
        bVar4 = true;
      }
      fStack_1f8 = (float)FUN_00566ed0();
      fVar33 = (float)FUN_00569290();
      fVar34 = fStack_170;
      fVar31 = fStack_1cc;
      fVar37 = fVar42 * fStack_1f8 - fVar45 * fVar33;
      fStack_1c0 = fStack_170 - fStack_1e8;
      fStack_1d4 = fStack_1e8 - fStack_1e8;
      fVar32 = fVar42 * fVar33 + fVar45 * fStack_1f8;
      fVar42 = 0.0 - fStack_1cc;
      fStack_1d8 = fStack_1cc - fStack_1e4;
      fVar46 = fStack_1e4 - 0.0;
      fVar45 = fStack_1e8 - fStack_170;
      bVar3 = (fVar37 - fStack_1e8) * fStack_1d8 - (fVar32 - fStack_1e4) * fStack_1d4 < 0.0;
      if (((fVar37 - fStack_1e8) * fVar42 - (fVar32 - fStack_1cc) * fStack_1c0 < 0.0 == bVar3) &&
         (bVar3 == (fVar37 - fStack_170) * fVar46 - (fVar32 - 0.0) * fVar45 < 0.0)) {
        fVar37 = fVar40 * fStack_1f8 - fVar39 * fVar33;
        fVar40 = fVar40 * fVar33 + fVar39 * fStack_1f8;
        uStack_1f0 = CONCAT44(fVar40,fVar37);
        bVar3 = (fVar37 - fStack_1e8) * fStack_1d8 - (fVar40 - fStack_1e4) * fStack_1d4 < 0.0;
        fStack_1f8 = fVar42;
        if (((fVar37 - fStack_1e8) * fVar42 - (fVar40 - fStack_1cc) * fStack_1c0 < 0.0 != bVar3) ||
           (bVar3 != (fVar37 - fStack_170) * fVar46 - (fVar40 - 0.0) * fVar45 < 0.0)) {
          puVar29 = &uStack_1f0;
          puVar15 = (undefined8 *)
                    FUN_001c62f0(&fStack_1c0,&fStack_170,&uStack_240,&uStack_160,puVar29);
          uVar11 = (undefined4)((ulonglong)puVar29 >> 0x20);
          uStack_1f0 = *puVar15;
          fVar40 = (float)((ulonglong)uStack_1f0 >> 0x20);
          fVar37 = (float)uStack_1f0;
        }
        fVar42 = (fVar40 - 0.0) * fVar45;
        fVar40 = fVar46 * fVar45 - (fVar31 - 0.0) * fVar45;
        fVar39 = fVar5 - ((fVar37 - fVar34) * fVar46 - fVar42) / fVar40;
        fVar41 = _DAT_00683158;
        if ((_DAT_00683158 <= fVar39) && (fVar41 = fVar5, fVar39 <= fVar5)) {
          fVar41 = fVar39;
        }
        fVar31 = (fVar39 - (fVar42 - (fVar37 - fVar34) * (fVar31 - 0.0)) / fVar40) / fVar41;
        fVar44 = _DAT_00683158;
        if ((_DAT_00683158 <= fVar31) && (fVar44 = fVar5, fVar31 <= fVar5)) {
          fVar44 = fVar31;
        }
        bStack_247 = 1;
        bStack_248 = 1;
        fStack_218 = fVar41;
        fVar42 = fStack_1f8;
        uStack_1f0._0_4_ = fVar44;
      }
      fStack_1f8 = fVar42;
      fVar34 = _DAT_00683220;
      fVar39 = fStack_1dc;
      fVar33 = uStack_1b0._4_4_;
      fVar40 = fStack_1e0;
    }
    bVar26 = bStack_248;
    if ((uVar18 & 8) == 0) {
      FUN_001d86b0();
      lVar20 = _DAT_007ea8c8;
    }
  }
  if (cStack_230 != '\0') {
    fVar31 = *(float *)(lVar30 + 0x3948);
    *(undefined1 *)(*(longlong *)(lVar20 + 0x4048) + 0xb8) = 1;
    lVar20 = *(longlong *)(lVar20 + 0x4048);
    *(float *)(lVar20 + 0x104) = fVar33 + fVar40 + fVar31;
    uStack_240 = CONCAT44(fStack_200,fVar40);
    fVar31 = (float)uStack_1a0;
    *(float *)(lVar20 + 0x100) = fVar31;
    *(undefined1 *)(lVar20 + 0x141) = 1;
    FUN_002095e0(0x663480,&uStack_240);
    lVar20 = _DAT_007ea8c8;
    if ((*(int *)(_DAT_007ea8c8 + 0x40a8) != 0) &&
       (*(int *)(_DAT_007ea8c8 + 0x40a8) == *(int *)(_DAT_007ea8c8 + 0x49b8))) {
      fVar31 = (*(float *)(lVar30 + 0xe48) - fVar31) / (fVar40 - fVar5);
      if (0.0 <= fVar31) {
        fVar40 = fVar5;
        if (fVar31 <= fVar5) {
          fVar40 = fVar31;
        }
      }
      else {
        fVar40 = 0.0;
      }
      bVar26 = 1;
      bStack_248 = 1;
      *(float *)param_2[1] = fVar5 - fVar40;
    }
  }
  iVar9 = *(int *)(lVar20 + 0x4ab0);
  *(int *)(lVar20 + 0x4ab0) = iVar9 + -1;
  *(undefined4 *)(lVar20 + 0x4990) =
       *(undefined4 *)(*(longlong *)(lVar20 + 0x4ab8) + -8 + (longlong)iVar9 * 4);
  if ((uVar18 >> 8 & 1) == 0) {
    FUN_001d6870();
    FUN_001d6fa0();
    lVar20 = _DAT_007ea8c8;
  }
  if ((-1 < (char)uVar18) && (pcVar17 = param_1, param_1 != (char *)0xffffffffffffffff)) {
    while (*pcVar17 != '\0') {
      pcVar1 = pcVar17 + 1;
      if (((*pcVar17 == '#') && (*pcVar1 == '#')) ||
         (pcVar17 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
    }
    if (param_1 != pcVar17) {
      if ((uVar18 >> 8 & 1) != 0) {
        FUN_001d6870();
      }
      FUN_00208010(param_1);
      lVar20 = _DAT_007ea8c8;
    }
  }
  if ((uVar18 >> 8 & 1) == 0) {
    uVar27 = *(uint *)(lVar20 + 0x4990) | 0x10;
    *(uint *)(lVar20 + 0x4990) = uVar27;
    piVar19 = (int *)(lVar20 + 0x4ab0);
    iVar9 = *(int *)(lVar20 + 0x4ab4);
    if (*piVar19 == iVar9) {
      iVar22 = *piVar19 + 1;
      if (iVar9 == 0) {
        iVar9 = 8;
      }
      else {
        iVar9 = iVar9 / 2 + iVar9;
      }
      if (iVar22 < iVar9) {
        iVar22 = iVar9;
      }
      FUN_001dfd30(piVar19,iVar22);
    }
    *(uint *)(*(longlong *)(lVar20 + 0x4ab8) + (longlong)*piVar19 * 4) = uVar27;
    *piVar19 = *piVar19 + 1;
    fVar31 = fVar5;
    if ((uVar18 & 2) == 0) {
      fVar31 = *(float *)param_2[1];
    }
    uStack_160 = *(ulonglong *)*param_2;
    uStack_158 = CONCAT44(fVar31,*(undefined4 *)(*param_2 + 8));
    if ((char)uVar18 < '\0') {
      FUN_00208800(0x670090);
    }
    fVar31 = fVar39 * _DAT_006833d4;
    uStack_240 = CONCAT44(fVar39 + fVar39,fVar31);
    FUN_0021be80(0x670098,&uStack_160,uVar18 & 0x180e0040,&uStack_240);
    if (param_4 != (float *)0x0) {
      FUN_00208800(0x670830);
      fStack_1b4 = fVar5;
      if ((uVar18 & 2) == 0) {
        fStack_1b4 = param_4[3];
      }
      fStack_1c0 = *param_4;
      fStack_1bc = param_4[1];
      fStack_1b8 = param_4[2];
      uStack_240 = CONCAT44(fVar39 + fVar39,fVar31);
      cVar7 = FUN_0021be80(0x670840,&fStack_1c0,uVar18 & 0x180e0040,&uStack_240);
      if (cVar7 != '\0') {
        uVar23 = 0x10;
        if (uStack_1c8 != 0) {
          uVar23 = 0xc;
        }
        FUN_0056b4d0(param_2,param_4,uVar23);
        bVar26 = 1;
        bStack_248 = 1;
      }
    }
    lVar20 = _DAT_007ea8c8;
    iVar9 = *(int *)(_DAT_007ea8c8 + 0x4ab0);
    *(int *)(_DAT_007ea8c8 + 0x4ab0) = iVar9 + -1;
    *(undefined4 *)(lVar20 + 0x4990) =
         *(undefined4 *)(*(longlong *)(lVar20 + 0x4ab8) + -8 + (longlong)iVar9 * 4);
    FUN_001d70e0();
  }
  FUN_001d6fa0();
  fVar33 = _DAT_00683684;
  fVar31 = *(float *)*param_2;
  fVar40 = *(float *)(*param_2 + 4);
  fVar39 = *(float *)(*param_2 + 8);
  fVar42 = *(float *)param_2[1];
  fVar45 = _DAT_0068375c;
  if (0.0 <= fVar31) {
    fVar45 = fVar34;
  }
  iStack_190 = (int)(fVar31 * _DAT_00683684 + fVar45);
  fVar45 = _DAT_0068375c;
  if (0.0 <= fVar40) {
    fVar45 = _DAT_00683220;
  }
  iVar9 = (int)(fVar40 * _DAT_00683684 + fVar45);
  fVar45 = _DAT_0068375c;
  if (0.0 <= fVar39) {
    fVar45 = _DAT_00683220;
  }
  iVar22 = (int)(fVar39 * _DAT_00683684 + fVar45);
  uStack_18c = CONCAT44(iVar22,iVar9);
  fVar45 = _DAT_0068375c;
  if (0.0 <= fVar42) {
    fVar45 = _DAT_00683220;
  }
  iStack_184 = (int)(fVar42 * _DAT_00683684 + fVar45);
  if (iStack_184 < 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = iStack_184;
    if (0xff < iStack_184) {
      iVar16 = 0xff;
    }
  }
  iVar25 = 0;
  iVar28 = 0;
  if ((-1 < iVar22) && (iVar28 = iVar22, 0xff < iVar22)) {
    iVar28 = 0xff;
  }
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  else if (0xff < iVar9) {
    iVar9 = 0xff;
  }
  if ((-1 < iStack_190) && (iVar25 = iStack_190, 0xff < iStack_190)) {
    iVar25 = 0xff;
  }
  uVar23 = CONCAT44(uVar10,iVar28);
  FUN_001c65b0(acStack_118,0x40,0x6707c8,iVar25,CONCAT44(uVar11,iVar9),uVar23,
               CONCAT44(uVar12,iVar16));
  uVar11 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uStack_240 = *(undefined8 *)(_DAT_007ea8c8 + 0x3a94);
  fStack_238 = *(float *)(_DAT_007ea8c8 + 0x3a9c);
  fStack_234 = *(float *)(_DAT_007ea8c8 + 0x3aa0) * *(float *)(_DAT_007ea8c8 + 0x38f0);
  uVar10 = FUN_001c7170(&uStack_240);
  FUN_001c77f0(0xb,uVar10);
  uStack_240 = *(undefined8 *)(_DAT_007ea8c8 + 0x3aa4);
  fStack_238 = *(float *)(_DAT_007ea8c8 + 0x3aac);
  fStack_234 = *(float *)(_DAT_007ea8c8 + 0x3ab0) * *(float *)(_DAT_007ea8c8 + 0x38f0);
  uVar10 = FUN_001c7170(&uStack_240);
  FUN_001c77f0(0xc,uVar10);
  FUN_001c7a40(0xd);
  uVar52 = 0;
  uVar23 = 0;
  bVar3 = false;
  uStack_240 = CONCAT44(_DAT_006faa50 * _DAT_00683560,_DAT_006faa50 * _DAT_006835d4);
  cVar7 = FUN_002150e0(0x670850,0x66a0bc,acStack_118,0x40,&uStack_240,CONCAT44(uVar11,2),0,0);
  if (cVar7 == '\0') {
LAB_0021a743:
    FUN_001c7b50(1);
    FUN_001c79e0(2);
    if (!bVar3) goto LAB_0021a842;
  }
  else {
    bVar3 = true;
    bVar26 = 1;
    bStack_248 = 1;
    for (pcVar17 = acStack_118;
        ((cVar7 = *pcVar17, cVar7 == '#' || (cVar7 == ' ')) || (cVar7 == '\t'));
        pcVar17 = pcVar17 + 1) {
    }
    uStack_18c = 0;
    iStack_190 = 0;
    iStack_184 = 0xff;
    iVar9 = FUN_001c44e0(pcVar17,0x6707f0,&iStack_190,&uStack_18c,(longlong)&uStack_18c + 4,
                         &iStack_184);
    if (iVar9 < 3) goto LAB_0021a743;
    fVar31 = (float)iStack_190 / fVar33;
    fVar40 = (float)(int)uStack_18c / fVar33;
    fVar39 = (float)uStack_18c._4_4_ / fVar33;
    if (iVar9 == 4) {
      fVar42 = (float)iStack_184 / fVar33;
      FUN_001c7b50(1);
      FUN_001c79e0(2);
    }
    else {
      fVar42 = *(float *)param_2[1];
      FUN_001c7b50(1);
      FUN_001c79e0(2);
      bVar26 = 1;
    }
  }
  fVar45 = fVar40;
  fVar34 = 0.0;
  fVar37 = fVar39;
  if (fVar40 < fVar39) {
    fVar45 = fVar39;
    fVar34 = _DAT_00683768;
    fVar37 = fVar40;
  }
  fVar32 = fVar45;
  fVar46 = fVar31;
  if (fVar31 < fVar45) {
    fVar34 = _DAT_00683758 - fVar34;
    fVar32 = fVar31;
    fVar46 = fVar45;
  }
  fVar45 = fVar32;
  if (fVar37 <= fVar32) {
    fVar45 = fVar37;
  }
  uStack_240 = CONCAT44(fVar40,fVar31);
  fVar36 = fVar46 + _DAT_00683148;
  *(undefined4 *)(lVar30 + 0x5df4) = *(undefined4 *)(lVar30 + 0x5df0);
  fStack_234 = 0.0;
  fVar35 = (fVar46 - fVar45) * _DAT_006834ec + _DAT_00683148;
  *(float *)(lVar30 + 0x5dfc) = (fVar46 - fVar45) / fVar36;
  *(uint *)(lVar30 + 0x5df8) = (uint)((fVar32 - fVar37) / fVar35 + fVar34) & _DAT_00684050;
  fStack_238 = fVar39;
  uVar10 = FUN_001c7170(&uStack_240);
  *(undefined4 *)(lVar30 + 0x5e00) = uVar10;
  *(float *)*param_2 = fVar31;
  *(float *)(*param_2 + 4) = fVar40;
  *(float *)(*param_2 + 8) = fVar39;
  *(float *)param_2[1] = fVar42;
LAB_0021a842:
  FUN_001d70e0();
  cVar7 = FUN_00296970(0x670924);
  uVar27 = uStack_1c8;
  if (cVar7 != '\0') {
    uVar24 = 0x10;
    if (uStack_1c8 != 0) {
      uVar24 = 0xc;
    }
    FUN_0056b4d0(0x6fabd0,param_2,uVar24);
  }
  fVar31 = _DAT_00683768;
  FUN_001d6870();
  cVar7 = FUN_00296970(0x67092c);
  if (cVar7 != '\0') {
    uVar24 = 0x10;
    if (uVar27 != 0) {
      uVar24 = 0xc;
    }
    FUN_0056b4d0(param_2,0x6fabd0,uVar24);
    bVar26 = 1;
    bStack_248 = 1;
  }
  if ((bVar4) || (bStack_247 != 0)) {
    if ((uVar18 >> 0x1b & 1) == 0) {
      if ((uVar18 >> 0x1c & 1) != 0) {
        *(float *)*param_2 = fVar43;
        *(float *)(*param_2 + 4) = fVar44;
        *(float *)(*param_2 + 8) = fVar41;
      }
    }
    else {
      FUN_001c72d0();
      *(undefined4 *)(lVar30 + 0x5df4) = *(undefined4 *)(lVar30 + 0x5df0);
      *(float *)(lVar30 + 0x5df8) = fVar43;
      *(float *)(lVar30 + 0x5dfc) = fVar44;
      uStack_240 = *(ulonglong *)*param_2;
      fStack_238 = *(float *)(*param_2 + 8);
      fStack_234 = 0.0;
      uVar10 = FUN_001c7170(&uStack_240);
      *(undefined4 *)(lVar30 + 0x5e00) = uVar10;
    }
  }
  bVar3 = false;
  lVar20 = _DAT_007ea8c8;
  fVar40 = _DAT_00683148;
  fVar39 = _DAT_006834ec;
  if ((uVar18 & 0x20) == 0) {
    fVar40 = fStack_1fc;
    if (cStack_230 != '\0') {
      fVar40 = (float)uStack_1a0;
    }
    FUN_001d6af0((fVar40 + fStack_200) - (float)uStack_1a0);
    uVar27 = uVar18 & 0x198e001a;
    if ((((uVar18 >> 0x14 & 1) != 0) || ((uVar18 & 0x700000) == 0)) &&
       (cVar7 = FUN_00218620(0x670934,param_2,uVar27 | 0x100004), cVar7 != '\0')) {
      if ((*(int *)(lVar30 + 0x40a8) != 0) && (*(char *)(lVar30 + 0x40b5) == '\0')) {
        bVar3 = true;
      }
      bVar26 = 1;
      bStack_248 = 1;
    }
    if (((uVar18 >> 0x15 & 1) != 0) || ((uVar18 & 0x700000) == 0)) {
      bVar8 = FUN_00218620(0x67093c,param_2,uVar27 | 0x200004);
      bVar26 = bVar26 | bVar8;
      bStack_248 = bVar26;
    }
    if (((uVar18 >> 0x16 & 1) != 0) || ((uVar18 & 0x700000) == 0)) {
      bVar8 = FUN_00218620(0x670884,param_2,uVar27 | 0x400004);
      bVar26 = bVar26 | bVar8;
      bStack_248 = bVar26;
    }
    lVar20 = _DAT_007ea8c8;
    *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
    lVar21 = *(longlong *)(lVar20 + 0x4048);
    iVar9 = *(int *)(lVar21 + 0x1c8);
    uVar10 = *(undefined4 *)(*(longlong *)(lVar21 + 0x1d0) + -4 + (longlong)iVar9 * 4);
    *(int *)(lVar21 + 0x1c8) = iVar9 + -1;
    *(undefined4 *)(lVar21 + 0x1bc) = uVar10;
    fVar39 = _DAT_006834ec;
    fVar40 = _DAT_00683148;
    if ((bVar3) && ((uVar18 >> 0x1b & 1) != 0)) {
      fVar42 = *(float *)(*param_2 + 8);
      fVar45 = *(float *)(*param_2 + 4);
      fVar34 = *(float *)*param_2;
      fVar37 = fVar45;
      fVar32 = 0.0;
      if (fVar45 < fVar42) {
        fVar37 = fVar42;
        fVar42 = fVar45;
        fVar32 = fVar31;
      }
      fVar45 = fVar37;
      if (fVar34 < fVar37) {
        fVar32 = _DAT_00683758 - fVar32;
        fVar45 = fVar34;
        fVar34 = fVar37;
      }
      fVar37 = fVar45;
      if (fVar42 <= fVar45) {
        fVar37 = fVar42;
      }
      if (((float)((uint)((fVar45 - fVar42) / ((fVar34 - fVar37) * _DAT_006834ec + _DAT_00683148) +
                         fVar32) & _DAT_00684050) <= 0.0) && (0.0 < fVar43)) {
        if ((0.0 < fVar34) || (fVar41 == fVar34)) {
          if ((fVar34 - fVar37) / (fVar34 + _DAT_00683148) <= 0.0) {
            FUN_001c72d0(*param_2 + 4,fVar44 * _DAT_00683220,fVar34,param_2,*param_2 + 4,
                         *param_2 + 8);
          }
        }
        else {
          FUN_001c72d0(*param_2 + 4,(longlong)iVar9,fVar41 * _DAT_00683220,param_2,*param_2 + 4,
                       *param_2 + 8);
        }
      }
    }
  }
  fVar42 = fStack_218;
  if (bVar26 != 0) {
    if ((uVar18 >> 0x1b & 1) == 0) {
      if ((uVar18 >> 0x1c & 1) != 0) {
        fVar43 = *(float *)*param_2;
        auStack_228 = ZEXT416((uint)fVar43);
        fVar44 = *(float *)(*param_2 + 4);
        fVar42 = *(float *)(*param_2 + 8);
        fStack_218 = fVar42;
        uStack_1f0._0_4_ = fVar44;
        FUN_001c72d0();
      }
    }
    else {
      fVar45 = *(float *)(*param_2 + 4);
      fStack_238 = *(float *)(*param_2 + 8);
      fVar42 = *(float *)*param_2;
      uStack_240 = *(ulonglong *)*param_2;
      fVar34 = 0.0;
      fVar37 = fStack_238;
      if (fVar45 < fStack_238) {
        fVar34 = fVar31;
        fVar37 = fVar45;
        fVar45 = fStack_238;
      }
      fVar31 = fVar45;
      if (fVar42 < fVar45) {
        fVar34 = _DAT_00683758 - fVar34;
        fVar31 = fVar42;
        fVar42 = fVar45;
      }
      fVar45 = fVar31;
      if (fVar37 <= fVar31) {
        fVar45 = fVar37;
      }
      fVar44 = (fVar42 - fVar45) / (fVar42 + fVar40);
      fVar43 = (float)((uint)((fVar31 - fVar37) / ((fVar42 - fVar45) * fVar39 + fVar40) + fVar34) &
                      _DAT_00684050);
      auStack_228 = ZEXT416((uint)fVar43);
      fStack_218 = fVar42;
      uStack_1f0._0_4_ = fVar44;
      if (*(int *)(lVar20 + 0x5df4) == *(int *)(lVar20 + 0x5df0)) {
        fStack_234 = 0.0;
        iVar9 = FUN_001c7170(&uStack_240);
        if (*(int *)(lVar20 + 0x5e00) == iVar9) {
          if ((fVar44 == 0.0) || ((fVar43 == 0.0 && (*(float *)(lVar20 + 0x5df8) == fVar5)))) {
            fVar43 = *(float *)(lVar20 + 0x5df8);
            auStack_228 = ZEXT416((uint)fVar43);
          }
          if (fVar42 == 0.0) {
            fVar44 = *(float *)(lVar20 + 0x5dfc);
            uStack_1f0._0_4_ = fVar44;
          }
        }
      }
    }
  }
  fVar31 = _DAT_00683220;
  fStack_234 = *(float *)(lVar30 + 0x38f0);
  if (0.0 <= fStack_234) {
    fVar40 = fVar5;
    if (fStack_234 <= fVar5) {
      fVar40 = fStack_234;
    }
  }
  else {
    fVar40 = 0.0;
  }
  uStack_240 = 0x3f8000003f800000;
  fStack_238 = 1.0;
  fVar35 = (float)((int)(fVar40 * fVar33 + _DAT_00683220) << 0x18);
  fStack_1f8 = (float)((uint)fVar35 | 0xffffff);
  uStack_148 = (uint)fVar35 | 0xff;
  fStack_1dc = (float)((uint)fVar35 | 0x808080);
  uStack_160 = CONCAT44(fVar35,fVar35) | 0xffff000000ff;
  uStack_158 = CONCAT44(fVar35,fVar35) | 0xffff000000ff00;
  uStack_150 = (uint)fVar35 | 0xff0000;
  fStack_1d8 = (float)((uint)fVar35 | 0xff00ff);
  pfVar48 = &fStack_238;
  uVar38 = (longlong)&uStack_240 + 4;
  fStack_1d4 = fVar35;
  uStack_14c = (uint)fStack_1d8;
  FUN_001c72d0();
  fVar46 = (float)FUN_001c7170(&uStack_240);
  fVar37 = fStack_178;
  fVar33 = fStack_194;
  fVar34 = fStack_198;
  lVar21 = lStack_1a8;
  fVar45 = fStack_1e0;
  fVar39 = _DAT_00683360;
  fVar40 = _DAT_006831d0;
  uVar10 = (undefined4)(uVar38 >> 0x20);
  uVar11 = (undefined4)((ulonglong)pfVar48 >> 0x20);
  uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar13 = (undefined4)(uVar52 >> 0x20);
  fVar41 = 0.0;
  fVar32 = 0.0;
  fStack_1c0 = fVar46;
  if ((uVar18 >> 0x1a & 1) == 0) {
    fVar31 = _DAT_00683270;
    fVar34 = _DAT_00683460;
    if ((uVar18 >> 0x19 & 1) != 0) {
      fVar34 = uStack_1b0._4_4_ + fStack_1e0;
      auStack_228._12_4_ = *(float *)(lVar20 + 0x3a60) * *(float *)(lVar20 + 0x38f0);
      auStack_228._0_12_ = *(undefined1 (*) [12])(lVar20 + 0x3a54);
      fVar31 = (float)uStack_1a0;
      fStack_210 = fVar31 + fStack_1e0;
      fStack_20c = fVar34;
      uVar14 = FUN_001c7170(auStack_228);
      lVar21 = lStack_1a8;
      uVar24 = CONCAT44(uVar13,fStack_1f8);
      uVar23 = CONCAT44(uVar12,fVar46);
      uVar38 = CONCAT44(uVar11,fVar46);
      uVar52 = CONCAT44(uVar10,fStack_1f8);
      FUN_001fa330(lStack_1a8,&uStack_1b0,&fStack_210,uVar14,uVar52,uVar38,uVar23,uVar24,
                   *(undefined4 *)(lVar30 + 0x3934),0xf0);
      uVar11 = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
      auStack_228._12_4_ = *(float *)(_DAT_007ea8c8 + 0x3a60) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      auStack_228._0_12_ = *(undefined1 (*) [12])(_DAT_007ea8c8 + 0x3a54);
      fStack_210 = fVar31 + fVar45;
      fStack_20c = fVar34;
      uVar10 = FUN_001c7170(auStack_228);
      uVar24 = CONCAT44(uVar12,fVar35);
      uVar23 = CONCAT44(uVar11,fVar35);
      uVar38 = uVar38 & 0xffffffff00000000;
      uVar52 = uVar52 & 0xffffffff00000000;
      FUN_001fa330(lVar21,&uStack_1b0,&fStack_210,uVar10,uVar52,uVar38,uVar23,uVar24,
                   *(undefined4 *)(lVar30 + 0x3934),0xf0);
      fVar31 = fStack_1e0;
      uVar10 = (undefined4)(uVar52 >> 0x20);
      uVar11 = (undefined4)(uVar38 >> 0x20);
      uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar13 = (undefined4)((ulonglong)uVar24 >> 0x20);
      if (0.0 <= fVar44) {
        fVar45 = fVar5;
        if (fVar44 <= fVar5) {
          fVar45 = fVar44;
        }
      }
      else {
        fVar45 = 0.0;
      }
      fVar45 = (float)(int)(fVar45 * fStack_1e0 + uStack_1a0._4_4_ + _DAT_00683220);
      fVar41 = uStack_1a0._4_4_ + fVar39;
      if ((uStack_1a0._4_4_ + fVar39 <= fVar45) &&
         (fVar41 = (uStack_1a0._4_4_ + fStack_1e0) - fVar39, fVar45 <= fVar41)) {
        fVar41 = fVar45;
      }
      fVar42 = fVar5 - fVar42;
      if (0.0 <= fVar42) {
        fVar45 = fVar5;
        if (fVar42 <= fVar5) {
          fVar45 = fVar42;
        }
      }
      else {
        fVar45 = 0.0;
      }
      fVar42 = (float)(int)(fVar45 * fStack_1e0 + uStack_1b0._4_4_ + _DAT_00683220);
      fVar32 = uStack_1b0._4_4_ + fVar39;
      if ((uStack_1b0._4_4_ + fVar39 <= fVar42) &&
         (fVar32 = fVar34 - fVar39, fVar42 <= fVar34 - fVar39)) {
        fVar32 = fVar42;
      }
      fVar45 = fStack_1fc + fStack_200;
      fVar34 = fStack_1e0 / _DAT_006834ec;
      auStack_228._12_4_ = *(float *)(_DAT_007ea8c8 + 0x3a60) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      auStack_228._0_12_ = *(undefined1 (*) [12])(_DAT_007ea8c8 + 0x3a54);
      fStack_20c = fVar34 + uStack_1b0._4_4_;
      uStack_240 = CONCAT44(fVar34 * 0.0 + uStack_1b0._4_4_,fStack_1fc);
      fStack_210 = fVar45;
      uVar14 = FUN_001c7170(auStack_228);
      uVar38 = CONCAT44(uVar13,fVar35) | 0xffff;
      uVar52 = CONCAT44(uVar12,fVar35) | 0xffff;
      uVar24 = CONCAT44(uVar11,(undefined4)uStack_160);
      uVar23 = CONCAT44(uVar10,(undefined4)uStack_160);
      FUN_001fa330(lVar21,&uStack_240,&fStack_210,uVar14,uVar23,uVar24,uVar52,uVar38,
                   *(undefined4 *)(lVar30 + 0x3934),0x30);
      fVar42 = uStack_1b0._4_4_;
      uStack_240 = (ulonglong)(uint)fStack_1fc;
      uVar18 = (uint)fVar35 | 0xffff;
      iVar9 = 1;
      fStack_210 = fVar45;
      puVar29 = &uStack_160;
      do {
        uVar27 = *(uint *)(puVar29 + 1);
        iVar22 = iVar9 + 1;
        uVar52 = CONCAT44((int)(uVar52 >> 0x20),uVar27);
        uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),uVar27);
        uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar18);
        fStack_20c = (float)iVar22 * fVar34 + fVar42;
        uStack_240 = CONCAT44((float)iVar9 * fVar34 + fVar42,(undefined4)uStack_240);
        FUN_001fa160(lVar21,&uStack_240,&fStack_210,uVar18,uVar23,uVar24,uVar52);
        uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar12 = (undefined4)(uVar52 >> 0x20);
        uVar13 = (undefined4)(uVar38 >> 0x20);
        uVar18 = uVar27;
        iVar9 = iVar22;
        puVar29 = (undefined8 *)((longlong)puVar29 + 4);
      } while (iVar22 < 5);
      fStack_20c = (fVar31 / _DAT_006834ec) * _DAT_006834ec + fVar42;
      auStack_228._12_4_ = *(float *)(_DAT_007ea8c8 + 0x3a60) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      auStack_228._0_12_ = *(undefined1 (*) [12])(_DAT_007ea8c8 + 0x3a54);
      fStack_210 = fStack_1fc + fStack_200;
      uStack_240 = CONCAT44((fVar31 / _DAT_006834ec) * _DAT_006834e0 + fVar42,fStack_1fc);
      uVar14 = FUN_001c7170(auStack_228);
      uVar52 = CONCAT44(uVar13,(undefined4)uStack_160);
      uVar23 = CONCAT44(uVar12,(undefined4)uStack_160);
      uVar49 = CONCAT44(uVar11,fStack_1d8);
      uVar38 = CONCAT44(uVar10,fStack_1d8);
      FUN_001fa330(lVar21,&uStack_240,&fStack_210,uVar14,uVar38,uVar49,uVar23,uVar52,
                   *(undefined4 *)(lVar30 + 0x3934),0xc0);
      fVar34 = _DAT_00683460;
      uVar11 = (undefined4)((ulonglong)uVar23 >> 0x20);
      fVar45 = *(float *)(lVar30 + 0x38f0);
      fStack_210 = fStack_1fc + fStack_200;
      auStack_228._8_4_ = 0x3f800000;
      auStack_228._0_8_ = 0x3f8000003f800000;
      fVar42 = (float)(int)(fVar43 * fVar31 + fVar42 + _DAT_00683220);
      uStack_240 = CONCAT44(fVar42,fStack_1fc);
      fVar42 = fVar42 + _DAT_00683460;
      auStack_228._12_4_ = fVar45 * fVar40;
      fStack_20c = fVar42;
      fStack_1fc = fStack_210;
      uVar10 = FUN_001c7170(auStack_228);
      uVar49 = uVar49 & 0xffffffff00000000;
      uVar38 = uVar38 & 0xffffffff00000000;
      FUN_001f9fb0(lVar21,&uStack_240,&fStack_210,uVar10,uVar38,uVar49);
      fVar31 = _DAT_00683270;
      fStack_210 = fStack_1fc;
      auStack_228._0_12_ = ZEXT812(0);
      auStack_228._12_4_ = fVar45 * _DAT_00683270;
      fStack_20c = fVar42;
      uVar10 = FUN_001c7170(auStack_228);
      uVar23 = CONCAT44(uVar11,fVar5);
      pfVar48 = (float *)(uVar49 & 0xffffffff00000000);
      uVar38 = uVar38 & 0xffffffff00000000;
      FUN_001f9eb0(lVar21,&uStack_240,&fStack_210,uVar10,uVar38,pfVar48,uVar23);
      uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
    }
  }
  else {
    puVar29 = &uStack_160;
    fVar40 = fStack_178 + fStack_180;
    fVar39 = fVar31 / fStack_180;
    iVar9 = (int)fStack_180 / 0xc;
    if (iVar9 < 5) {
      iVar9 = 4;
    }
    iVar22 = 0;
    uVar10 = (undefined4)uStack_160;
    do {
      uVar14 = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar11 = *(undefined4 *)(lVar21 + 0x20);
      uVar23 = CONCAT44((int)((ulonglong)pfVar48 >> 0x20),iVar9);
      fVar42 = (float)iVar22 / _DAT_006834ec;
      fVar45 = ((float)iVar22 + fVar5) / _DAT_006834ec;
      uVar38 = CONCAT44((int)(uVar38 >> 0x20),(fVar45 + fVar45) * _DAT_006833f8 + fVar39);
      FUN_001f93d0(lVar21,&fStack_210,fVar40 * fVar31,(fVar42 + fVar42) * _DAT_006833f8 - fVar39,
                   uVar38,uVar23);
      uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),fVar34);
      FUN_001f7b00(lVar21,*(undefined8 *)(lVar21 + 0x80),*(undefined4 *)(lVar21 + 0x78),fStack_1f8,
                   uVar38 & 0xffffffff00000000,uVar23);
      uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
      *(undefined4 *)(lVar21 + 0x78) = 0;
      fVar45 = (float)FUN_00566ed0();
      fVar42 = (float)FUN_00569290();
      fVar41 = fVar42 * fVar37 + fStack_1d0;
      fVar43 = (float)FUN_00566ed0();
      fVar44 = (float)FUN_00569290();
      fVar42 = fStack_1d0;
      puVar29 = (undefined8 *)((longlong)puVar29 + 4);
      uVar13 = *(undefined4 *)puVar29;
      uVar23 = CONCAT44(uVar14,uVar13);
      pfVar48 = (float *)CONCAT44(uVar12,uVar10);
      uVar38 = CONCAT44(fVar44 * fVar37 + fStack_1d0,fVar43 * fVar37 + fVar33);
      FUN_001fc6e0(lVar21,uVar11,*(undefined4 *)(lVar21 + 0x20),
                   CONCAT44(fVar41,fVar45 * fVar37 + fVar33),uVar38,pfVar48,uVar23);
      uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar14 = (undefined4)((ulonglong)pfVar48 >> 0x20);
      uVar11 = (undefined4)(uVar38 >> 0x20);
      iVar22 = iVar22 + 1;
      uVar10 = uVar13;
    } while (iVar22 < 6);
    fVar39 = (float)FUN_00566ed0();
    fVar45 = (float)FUN_00569290();
    fVar40 = fStack_194;
    fStack_174 = (fVar37 + fStack_180) * fVar45 * _DAT_00683220 + fVar42;
    fStack_178 = (fVar37 + fStack_180) * fVar39 * _DAT_00683220 + fStack_194;
    fVar31 = _DAT_0068323c;
    if (bVar4) {
      fVar31 = _DAT_0068324c;
    }
    fVar31 = fStack_198 * fVar31;
    uVar10 = FUN_001f75c0(lVar21);
    fVar34 = fStack_1c0;
    uVar23 = CONCAT44(uVar11,uVar10);
    FUN_001fba30(lVar21,&fStack_178,fVar31,fStack_1c0,uVar23);
    uVar24 = CONCAT44(uVar14,fVar5);
    uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar10);
    FUN_001fb950(lVar21,&fStack_178,fVar31 + fVar5,fStack_1dc,uVar23,uVar24);
    fVar42 = fStack_1f8;
    pfVar48 = (float *)CONCAT44((int)((ulonglong)uVar24 >> 0x20),fVar5);
    uVar38 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar10);
    FUN_001fb950(lVar21,&fStack_178,fVar31,fStack_1f8,uVar38,pfVar48);
    fVar43 = (fVar39 * fStack_170 - fVar45 * 0.0) + fVar40;
    fVar37 = fStack_1cc * fVar39 + fVar45 * fStack_1e8 + fStack_1d0;
    fVar44 = fVar45 * fStack_170 + fVar39 * 0.0 + fStack_1d0;
    uVar10 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d88);
    fVar31 = fStack_1e4 * fVar45;
    uVar11 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d8c);
    fVar33 = (fVar39 * fStack_1e8 - fStack_1cc * fVar45) + fVar40;
    fStack_1e4 = fStack_1e4 * fVar39 + fVar45 * fStack_1e8 + fStack_1d0;
    uStack_240 = CONCAT44(fVar37,fVar33);
    fVar40 = (fVar39 * fStack_1e8 - fVar31) + fVar40;
    fStack_210 = fVar43;
    fStack_20c = fVar44;
    fStack_170 = fVar40;
    fStack_16c = fStack_1e4;
    FUN_001f7890(lVar21,3,3);
    lVar30 = lStack_138;
    lVar6 = lStack_1a8;
    fVar31 = (float)uStack_1f0;
    uVar13 = (undefined4)(uVar38 >> 0x20);
    uVar14 = (undefined4)((ulonglong)pfVar48 >> 0x20);
    **(undefined2 **)(lVar21 + 0x50) = *(undefined2 *)(lVar21 + 0x34);
    *(longlong *)(lVar21 + 0x50) = *(longlong *)(lVar21 + 0x50) + 2;
    pfVar2 = *(float **)(lVar21 + 0x48);
    *pfVar2 = fVar43;
    pfVar2[1] = fVar44;
    lVar20 = *(longlong *)(lVar21 + 0x48);
    *(undefined4 *)(lVar20 + 8) = uVar10;
    *(undefined4 *)(lVar20 + 0xc) = uVar11;
    *(float *)(*(longlong *)(lVar21 + 0x48) + 0x10) = fVar34;
    *(longlong *)(lVar21 + 0x48) = *(longlong *)(lVar21 + 0x48) + 0x14;
    *(int *)(lVar21 + 0x34) = *(int *)(lVar21 + 0x34) + 1;
    **(undefined2 **)(lVar21 + 0x50) = (short)*(undefined4 *)(lVar21 + 0x34);
    pfVar2 = *(float **)(lVar21 + 0x48);
    *(longlong *)(lVar21 + 0x50) = *(longlong *)(lVar21 + 0x50) + 2;
    *pfVar2 = fVar33;
    pfVar2[1] = fVar37;
    lVar20 = *(longlong *)(lVar21 + 0x48);
    *(undefined4 *)(lVar20 + 8) = uVar10;
    *(undefined4 *)(lVar20 + 0xc) = uVar11;
    *(float *)(*(longlong *)(lVar21 + 0x48) + 0x10) = fStack_1d4;
    *(longlong *)(lVar21 + 0x48) = *(longlong *)(lVar21 + 0x48) + 0x14;
    *(int *)(lVar21 + 0x34) = *(int *)(lVar21 + 0x34) + 1;
    **(undefined2 **)(lVar21 + 0x50) = (short)*(undefined4 *)(lVar21 + 0x34);
    pfVar2 = *(float **)(lVar21 + 0x48);
    *(longlong *)(lVar21 + 0x50) = *(longlong *)(lVar21 + 0x50) + 2;
    *pfVar2 = fVar40;
    fVar39 = _DAT_00683360;
    pfVar2[1] = fStack_1e4;
    lVar20 = *(longlong *)(lVar21 + 0x48);
    *(undefined4 *)(lVar20 + 8) = uVar10;
    *(undefined4 *)(lVar20 + 0xc) = uVar11;
    *(float *)(*(longlong *)(lVar21 + 0x48) + 0x10) = fVar42;
    *(longlong *)(lVar21 + 0x48) = *(longlong *)(lVar21 + 0x48) + 0x14;
    *(int *)(lVar21 + 0x34) = *(int *)(lVar21 + 0x34) + 1;
    if (((uint)fStack_1dc & 0xff000000) != 0) {
      iVar9 = *(int *)(lStack_1a8 + 0x7c);
      if (*(int *)(lStack_1a8 + 0x78) == iVar9) {
        iVar22 = *(int *)(lStack_1a8 + 0x78) + 1;
        if (iVar9 == 0) {
          iVar9 = 8;
        }
        else {
          iVar9 = iVar9 / 2 + iVar9;
        }
        if (iVar22 < iVar9) {
          iVar22 = iVar9;
        }
        FUN_001df040(lStack_1a8 + 0x78,iVar22);
      }
      *(ulonglong *)(*(longlong *)(lVar6 + 0x80) + (longlong)*(int *)(lVar6 + 0x78) * 8) =
           CONCAT44(fStack_20c,fStack_210);
      iVar9 = *(int *)(lVar6 + 0x78);
      iVar16 = iVar9 + 1;
      *(int *)(lVar6 + 0x78) = iVar16;
      iVar22 = *(int *)(lVar6 + 0x7c);
      if (iVar16 == iVar22) {
        iVar9 = iVar9 + 2;
        if (iVar22 == 0) {
          iVar22 = 8;
        }
        else {
          iVar22 = iVar22 / 2 + iVar22;
        }
        if (iVar9 < iVar22) {
          iVar9 = iVar22;
        }
        FUN_001df040(lVar6 + 0x78,iVar9);
      }
      *(ulonglong *)(*(longlong *)(lVar6 + 0x80) + (longlong)*(int *)(lVar6 + 0x78) * 8) =
           uStack_240;
      iVar9 = *(int *)(lVar6 + 0x78);
      iVar16 = iVar9 + 1;
      *(int *)(lVar6 + 0x78) = iVar16;
      iVar22 = *(int *)(lVar6 + 0x7c);
      if (iVar16 == iVar22) {
        iVar9 = iVar9 + 2;
        if (iVar22 == 0) {
          iVar22 = 8;
        }
        else {
          iVar22 = iVar22 / 2 + iVar22;
        }
        if (iVar9 < iVar22) {
          iVar9 = iVar22;
        }
        FUN_001df040(lVar6 + 0x78,iVar9);
      }
      uVar10 = _DAT_006832e8;
      *(ulonglong *)(*(longlong *)(lVar6 + 0x80) + (longlong)*(int *)(lVar6 + 0x78) * 8) =
           CONCAT44(fStack_16c,fStack_170);
      *(int *)(lVar6 + 0x78) = *(int *)(lVar6 + 0x78) + 1;
      pfVar48 = (float *)CONCAT44(uVar14,uVar10);
      uVar38 = CONCAT44(uVar13,1);
      FUN_001f7b00(lVar6,*(undefined8 *)(lVar6 + 0x80),*(undefined4 *)(lVar6 + 0x78),fStack_1dc,
                   uVar38,pfVar48);
      *(undefined4 *)(lVar6 + 0x78) = 0;
    }
    fVar40 = fVar5 - fStack_218;
    if (0.0 <= fVar40) {
      fVar42 = fVar5;
      if (fVar40 <= fVar5) {
        fVar42 = fVar40;
      }
    }
    else {
      fVar42 = 0.0;
    }
    if (0.0 <= fVar31) {
      fVar40 = fVar5;
      if (fVar31 <= fVar5) {
        fVar40 = fVar31;
      }
    }
    else {
      fVar40 = 0.0;
    }
    fVar41 = (fVar43 - fStack_170) * fVar40 + fStack_170;
    fVar32 = (fVar44 - fStack_1e4) * fVar40 + fStack_1e4;
    fVar41 = (fVar33 - fVar41) * fVar42 + fVar41;
    fVar32 = (fVar37 - fVar32) * fVar42 + fVar32;
    lVar21 = lStack_1a8;
    fVar31 = _DAT_00683270;
    fVar34 = _DAT_00683460;
    fVar40 = _DAT_006831d0;
  }
  auStack_228._8_4_ = 0x3f800000;
  auStack_228._0_8_ = 0x3f8000003f800000;
  auStack_228._12_4_ = *(float *)(lVar30 + 0x38f0) * fVar40;
  uStack_240 = CONCAT44(fVar32 - fVar39,fVar41 - fVar39);
  fStack_210 = fVar41 + fVar39;
  fStack_20c = fVar32 + fVar39;
  uVar10 = FUN_001c7170(auStack_228);
  uVar49 = (ulonglong)pfVar48 & 0xffffffff00000000;
  uVar38 = uVar38 & 0xffffffff00000000;
  FUN_001f9fb0(lVar21,&uStack_240,&fStack_210,uVar10,uVar38,uVar49);
  uStack_240 = CONCAT44(fVar32 - fVar39,fVar41 - fVar39);
  auStack_228._0_12_ = ZEXT812(0);
  auStack_228._12_4_ = *(float *)(lVar30 + 0x38f0) * fVar31;
  fStack_210 = fVar41 + fVar39;
  fStack_20c = fVar32 + fVar39;
  uVar10 = FUN_001c7170(auStack_228);
  uVar23 = CONCAT44(uVar12,fVar5);
  uVar38 = uVar38 & 0xffffffff00000000;
  FUN_001f9eb0(lVar21,&uStack_240,&fStack_210,uVar10,uVar38,uVar49 & 0xffffffff00000000,uVar23);
  fVar39 = fStack_1e0;
  if (cStack_230 != '\0') {
    fVar42 = *(float *)param_2[1];
    if (0.0 <= fVar42) {
      fVar45 = fVar5;
      if (fVar42 <= fVar5) {
        fVar45 = fVar42;
      }
    }
    else {
      fVar45 = 0.0;
    }
    fVar37 = (float)uStack_1a0;
    fVar42 = fStack_1e0 + *(float *)(lVar30 + 0x3948);
    uVar52 = uVar52 & 0xffffffff00000000;
    uVar24 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),*(undefined4 *)(lVar30 + 0x3934));
    fVar33 = fVar42 + uStack_1b0._4_4_;
    fVar42 = fVar42 + fStack_200 + uStack_1b0._4_4_;
    uVar50 = 0;
    uVar23 = CONCAT44((int)(uVar38 >> 0x20),_DAT_006834ec);
    uStack_160 = CONCAT44(fVar33,fVar37 + 0.0);
    uStack_158 = CONCAT44(fVar42,fVar37 + fStack_1e0);
    FUN_002002c0(lVar21,uStack_160,CONCAT44(fVar42,fVar37 + fStack_1e0),0,uVar23,0,uVar24,uVar52);
    uVar47 = (undefined4)((ulonglong)uVar23 >> 0x20);
    uVar51 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar53 = (undefined4)(uVar52 >> 0x20);
    fStack_210 = *(float *)*param_2;
    fStack_20c = *(float *)(*param_2 + 4);
    uStack_240 = *(ulonglong *)*param_2;
    lStack_138 = *(longlong *)*param_2;
    fStack_238 = *(float *)(*param_2 + 8);
    fStack_234 = *(float *)(lVar30 + 0x38f0);
    fStack_204 = fStack_234 * 0.0;
    fStack_170 = *(float *)(_DAT_007ea8c8 + 0x3a54);
    fStack_16c = *(float *)(_DAT_007ea8c8 + 0x3a58);
    uStack_168 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a5c);
    fStack_164 = *(float *)(_DAT_007ea8c8 + 0x3a60) * *(float *)(_DAT_007ea8c8 + 0x38f0);
    auStack_228._12_4_ = fStack_234;
    auStack_228._0_12_ = *param_2;
    fStack_208 = fStack_238;
    fStack_130 = fStack_238;
    fStack_12c = fStack_204;
    uVar10 = FUN_001c7170(auStack_228);
    uVar11 = FUN_001c7170(&lStack_138);
    uVar12 = FUN_001c7170(&fStack_210);
    uVar13 = FUN_001c7170(&uStack_240);
    uVar14 = FUN_001c7170(&fStack_170);
    uVar23 = CONCAT44(uVar51,uVar11);
    uVar38 = CONCAT44(uVar50,uVar12);
    uVar52 = CONCAT44(uVar47,uVar13);
    FUN_001fa330(lVar21,&uStack_160,&uStack_158,uVar14,uVar52,uVar38,uVar23,CONCAT44(uVar53,uVar10),
                 *(undefined4 *)(lVar30 + 0x3934),0xf0);
    lVar20 = _DAT_007ea8c8;
    uVar11 = (undefined4)((ulonglong)uVar23 >> 0x20);
    fVar42 = *(float *)(lVar30 + 0x38f0);
    auStack_228._8_4_ = 0x3f800000;
    auStack_228._0_8_ = 0x3f8000003f800000;
    fVar39 = (fVar5 - fVar45) * fVar39 + fVar37 + _DAT_00683220;
    *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
    fVar39 = (float)(int)fVar39 - fVar5;
    uVar23 = *(undefined8 *)(*(longlong *)(lVar20 + 0x4048) + 0x298);
    fVar34 = fVar39 + fVar34;
    uStack_240 = CONCAT44(fVar33,fVar39);
    fVar33 = fVar33 + fStack_200;
    auStack_228._12_4_ = fVar42 * fVar40;
    fStack_210 = fVar34;
    fStack_20c = fVar33;
    uVar10 = FUN_001c7170(auStack_228);
    uVar38 = uVar38 & 0xffffffff00000000;
    uVar52 = uVar52 & 0xffffffff00000000;
    FUN_001f9fb0(uVar23,&uStack_240,&fStack_210,uVar10,uVar52,uVar38);
    auStack_228._0_12_ = ZEXT812(0);
    auStack_228._12_4_ = fVar42 * fVar31;
    fStack_210 = fVar34;
    fStack_20c = fVar33;
    uVar10 = FUN_001c7170(auStack_228);
    FUN_001f9eb0(uVar23,&uStack_240,&fStack_210,uVar10,uVar52 & 0xffffffff00000000,
                 uVar38 & 0xffffffff00000000,CONCAT44(uVar11,fVar5));
  }
  FUN_001d70e0();
  lVar20 = _DAT_007ea8c8;
  if (bStack_248 != 0) {
    uVar23 = 0x10;
    if (uStack_1c8 != 0) {
      uVar23 = 0xc;
    }
    iVar9 = FUN_0056bbf0(auStack_128,param_2,uVar23);
    if (iVar9 == 0) {
      bStack_248 = 0;
    }
    else if ((*(int *)(lVar30 + 0x49b8) != 0) && (*(short *)(lVar20 + 0x5e62) < 1)) {
      if ((*(int *)(lVar20 + 0x40a8) == *(int *)(lVar30 + 0x49b8)) ||
         (*(int *)(lVar20 + 0x40a8) == 0)) {
        *(undefined2 *)(lVar20 + 0x40b8) = 0x101;
      }
      *(uint *)(lVar20 + 0x49c0) = *(uint *)(lVar20 + 0x49c0) | 4;
    }
  }
  if (iStack_140 == 0) {
    *(undefined4 *)(lVar30 + 0x5df0) = 0;
  }
  piVar19 = (int *)(*(longlong *)(lVar20 + 0x4048) + 0xf0);
  *piVar19 = *piVar19 + -1;
  return (ulonglong)bStack_248;
}

