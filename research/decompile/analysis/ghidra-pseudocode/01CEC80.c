/* Ghidra decompilation of payload RVA 0x1CEC80.
   Recorded boundary 2971 bytes; Ghidra body 2971 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_001cec80(longlong param_1,undefined8 param_2,uint *param_3,int param_4,undefined4 *param_5,
            undefined8 *param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  float *pfVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  longlong lVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fStackX_8;
  float fStackX_c;
  undefined8 uStackX_10;
  uint *puStackX_18;
  int iStackX_20;
  float *in_stack_fffffffffffffe98;
  char cStack_158;
  char cStack_157;
  byte bStack_156;
  char acStack_155 [5];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  float fStack_138;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined8 uStack_120;
  ulonglong uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  longlong lStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  
  lVar12 = _DAT_007ea8c8;
  fVar19 = _DAT_00683460;
  fVar25 = _DAT_006832b0;
  lStack_100 = _DAT_007ea8c8;
  if (((((*(uint *)(param_1 + 0x14) & 0x42) != 0) || ('\0' < *(char *)(param_1 + 0xd0))) ||
      ('\0' < *(char *)(param_1 + 0xd1))) || (*(char *)(param_1 + 0xb7) == '\0')) {
    return &stack0x00000000;
  }
  fVar18 = *(float *)(_DAT_007ea8c8 + 0x3d80) * _DAT_006832dc;
  cVar11 = *(char *)(_DAT_007ea8c8 + 0x5e);
  bStack_156 = 0;
  fVar14 = *(float *)(param_1 + 0x58) + _DAT_006832b0 +
           *(float *)(_DAT_007ea8c8 + 0x3d80) * _DAT_006831d0;
  if (fVar18 <= fVar14) {
    fVar18 = fVar14;
  }
  fVar18 = (float)(int)((float)(int)fVar18 * _DAT_00683264);
  if (cVar11 == '\0') {
    uStack_140 = (ulonglong)(uint)uStack_140._4_4_ << 0x20;
  }
  else {
    uStack_140 = CONCAT44(uStack_140._4_4_,_DAT_00683460);
  }
  uStack_110 = *param_6;
  uStack_108 = param_6[1];
  uStackX_10 = param_2;
  puStackX_18 = param_3;
  iStackX_20 = param_4;
  cStack_157 = cVar11;
  if ((*(char *)(_DAT_007ea8c8 + 0x5f) == '\0') || ((*(uint *)(param_1 + 0x14) & 1) != 0)) {
    uStack_110._4_4_ = (float)((ulonglong)uStack_110 >> 0x20);
    fStackX_8 = (float)((uint)fStackX_8._1_3_ << 8);
    fVar14 = uStack_110._4_4_;
  }
  else {
    fStackX_8 = (float)CONCAT31(fStackX_8._1_3_,1);
    fVar14 = (float)FUN_001c58f0(param_1);
    fVar14 = uStack_110._4_4_ - fVar14;
  }
  fVar16 = _DAT_00683744;
  fStack_128 = _DAT_00683744;
  fStack_130 = _DAT_00683744;
  fStack_124 = 3.4028235e+38;
  fStack_12c = 3.4028235e+38;
  *(undefined4 *)(param_1 + 0x158) = 1;
  fStack_138 = fVar14;
  FUN_001d3a50(0x66e8f8);
  iVar9 = 0;
  lVar8 = _DAT_007ea8c8;
  fVar20 = fVar16;
  fVar22 = _DAT_006837e8;
  fVar15 = (float)uStack_110;
  fVar24 = fVar16;
  if (0 < param_4) {
    pfVar13 = (float *)0x6563ec;
    fVar19 = (float)uStack_140;
    uStack_120 = param_5;
    do {
      uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
      fVar20 = *(float *)(param_1 + 0x20);
      fVar15 = *(float *)(param_1 + 0x24);
      fVar20 = ((fVar20 + *(float *)(param_1 + 0x28)) - fVar20) * pfVar13[-3] + fVar20;
      fVar23 = pfVar13[-1] * fVar18 + fVar20;
      fVar20 = fVar20 - pfVar13[-1] * fVar19;
      fVar15 = ((fVar15 + *(float *)(param_1 + 0x2c)) - fVar15) * pfVar13[-2] + fVar15;
      fVar21 = *pfVar13 * fVar18 + fVar15;
      fVar15 = fVar15 - *pfVar13 * fVar19;
      fVar17 = fVar20;
      if (fVar23 < fVar20) {
        fVar17 = fVar23;
        fVar23 = fVar20;
      }
      fVar20 = fVar15;
      if (fVar21 < fVar15) {
        fVar20 = fVar21;
        fVar21 = fVar15;
      }
      uStack_148 = CONCAT44(fVar21,fVar23);
      uStack_150 = CONCAT44(fVar20,fVar17);
      uVar4 = FUN_001c9fd0(param_1,iVar9);
      FUN_001d66b0(&uStack_150,uVar4,0,8);
      in_stack_fffffffffffffe98 = (float *)CONCAT44(uVar5,0x40800);
      FUN_00208a90(&uStack_150,uVar4,&cStack_158,acStack_155,in_stack_fffffffffffffe98);
      cVar3 = acStack_155[0];
      cVar11 = cStack_158;
      if (acStack_155[0] == '\0') {
LAB_001cf123:
        if (iVar9 == 0) goto LAB_001cefce;
        if (cVar3 != '\0') goto LAB_001cefd6;
        lVar8 = _DAT_007ea8c8;
        if (cVar11 != '\0') goto LAB_001cf141;
      }
      else {
        if ((*(short *)(lVar12 + 0x3872) != 2) || (iVar9 != 0)) {
          fVar16 = pfVar13[-2];
          if ((fVar16 != fVar25) && ((fVar16 != 0.0 || (fStackX_8._0_1_ == '\0')))) {
            fVar14 = fVar22;
          }
          fVar20 = pfVar13[-3];
          if (fVar20 == fVar25) {
            fVar22 = (float)uStack_110;
          }
          fVar15 = fVar24;
          if (fVar16 == 0.0) {
            fVar15 = uStack_108._4_4_;
          }
          if (fVar20 == 0.0) {
            fVar24 = (float)uStack_108;
          }
          fVar23 = *pfVar13 * fVar19;
          fVar17 = pfVar13[-1] * fVar19;
          fVar16 = (*(float *)(lVar12 + 0xe4c) - *(float *)(lVar12 + 0x40c0)) +
                   ((float)((uint)fVar18 ^ _DAT_00684080) * *pfVar13 - fVar23) * fVar16 + fVar23;
          fVar20 = (*(float *)(lVar12 + 0xe48) - *(float *)(lVar12 + 0x40bc)) +
                   ((float)((uint)fVar18 ^ _DAT_00684080) * pfVar13[-1] - fVar17) * fVar20 + fVar17;
          if ((fVar14 <= fVar16) && (fVar14 = fVar15, fVar16 <= fVar15)) {
            fVar14 = fVar16;
          }
          if ((fVar22 <= fVar20) && (fVar22 = fVar24, fVar20 <= fVar24)) {
            fVar22 = fVar20;
          }
          in_stack_fffffffffffffe98 = &fStack_130;
          uStack_140 = CONCAT44(fVar14,fVar22);
          FUN_001ceb40(param_1,&uStack_140,pfVar13 + -3,&fStack_128,in_stack_fffffffffffffe98);
          fVar16 = fStack_130;
          fVar22 = _DAT_006837e8;
          fVar24 = _DAT_00683744;
          goto LAB_001cf123;
        }
        pfVar7 = (float *)FUN_001ce590(&uStack_118,param_1,uStackX_10);
        bStack_156 = 1;
        fVar16 = *pfVar7;
        fStack_12c = pfVar7[1];
        fStack_130 = fVar16;
        FUN_001ca250(0,0);
LAB_001cefce:
        if (cVar3 == '\0') {
LAB_001cf141:
          lVar8 = (ulonglong)(cVar11 != '\0') + 0x22;
        }
        else {
LAB_001cefd6:
          lVar8 = 0x24;
        }
        puVar2 = (undefined4 *)(_DAT_007ea8c8 + 0x39d4 + lVar8 * 0x10);
        uStack_f8 = *puVar2;
        uStack_f4 = puVar2[1];
        uStack_f0 = puVar2[2];
        fStack_ec = (float)puVar2[3] * *(float *)(_DAT_007ea8c8 + 0x38f0);
        lVar8 = _DAT_007ea8c8;
        uVar5 = FUN_001c7170(&uStack_f8);
        *uStack_120 = uVar5;
      }
      uStack_120 = uStack_120 + 1;
      iVar9 = iVar9 + 1;
      pfVar13 = pfVar13 + 6;
      fVar14 = fStack_138;
    } while (iVar9 < iStackX_20);
    fVar20 = fStack_128;
    fVar15 = (float)uStack_110;
    fVar19 = _DAT_00683460;
    cVar11 = cStack_157;
  }
  fVar25 = fStack_138;
  uVar10 = 0;
  uVar6 = -(uint)(cVar11 != '\0') & 4;
  uStack_118 = (ulonglong)uVar6;
  if (uVar6 != 0) {
    pfVar13 = (float *)0x656214;
    fVar14 = (float)uStack_108;
    do {
      uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
      fVar16 = *(float *)(param_1 + 0x20);
      fVar20 = *(float *)(param_1 + 0x24);
      fVar17 = fVar16 + *(float *)(param_1 + 0x28);
      fVar23 = fVar20 + *(float *)(param_1 + 0x2c);
      if (uVar10 < 2) {
        pfVar7 = (float *)&uStack_140;
        lVar12 = 0xe48;
        lVar8 = 0x40bc;
        if (uVar10 == 0) {
          uStack_150 = CONCAT44(fVar20 + fVar18,fVar16 - fVar19);
          uStack_148 = CONCAT44(fVar23 - fVar18,fVar16 + fVar19);
        }
        else {
          if (uVar10 != 1) goto LAB_001cf250;
          uStack_150 = CONCAT44(fVar20 + fVar18,fVar17 - fVar19);
          uStack_148 = CONCAT44(fVar23 - fVar18,fVar17 + fVar19);
        }
      }
      else {
        lVar12 = 0xe4c;
        pfVar7 = (float *)((longlong)&uStack_140 + 4);
        lVar8 = 0x40c0;
LAB_001cf250:
        if (uVar10 == 2) {
          uStack_150 = CONCAT44(fVar20 - fVar19,fVar16 + fVar18);
          uStack_148 = CONCAT44(fVar20 + fVar19,fVar17 - fVar18);
        }
        else if (uVar10 == 3) {
          uStack_150 = CONCAT44(fVar23 - fVar19,fVar16 + fVar18);
          uStack_148 = CONCAT44(fVar23 + fVar19,fVar17 - fVar18);
        }
        else {
          uStack_150 = 0;
          uStack_148 = 0;
        }
      }
      uVar4 = FUN_001c9fd0(param_1,uVar10 + 4);
      FUN_001d66b0(&uStack_150,uVar4,0,8);
      in_stack_fffffffffffffe98 = (float *)CONCAT44(uVar5,0x40800);
      FUN_00208a90(&uStack_150,uVar4,&cStack_157,&cStack_158,in_stack_fffffffffffffe98);
      if (cStack_158 != '\0') {
        *puStackX_18 = uVar10;
        fVar16 = fVar25;
        if ((uVar10 != 3) && ((uVar10 != 2 || (fStackX_8._0_1_ == '\0')))) {
          fVar16 = fVar22;
        }
        fVar20 = fVar15;
        fVar17 = fVar24;
        if (uVar10 == 1) {
LAB_001cf3e2:
          fVar23 = fVar24;
        }
        else {
          fVar20 = fVar22;
          if (uVar10 == 2) {
            fVar17 = uStack_108._4_4_;
            goto LAB_001cf3e2;
          }
          fVar23 = fVar14;
          if (uVar10 != 0) goto LAB_001cf3e2;
        }
        uStack_140 = *(undefined8 *)(param_1 + 0x20);
        *pfVar7 = (*(float *)(lVar12 + lStack_100) - *(float *)(lStack_100 + lVar8)) + fVar19;
        if ((fVar16 <= uStack_140._4_4_) && (fVar16 = fVar17, uStack_140._4_4_ <= fVar17)) {
          fVar16 = uStack_140._4_4_;
        }
        if ((fVar20 <= (float)uStack_140) && (fVar20 = fVar23, (float)uStack_140 <= fVar23)) {
          fVar20 = (float)uStack_140;
        }
        in_stack_fffffffffffffe98 = &fStack_130;
        fVar17 = pfVar13[-3];
        if (pfVar13[-1] <= pfVar13[-3]) {
          fVar17 = pfVar13[-1];
        }
        fVar23 = pfVar13[-2];
        if (*pfVar13 <= pfVar13[-2]) {
          fVar23 = *pfVar13;
        }
        uStack_140 = CONCAT44(fVar16,fVar20);
        uStack_120 = (undefined4 *)CONCAT44(fVar23,fVar17);
        FUN_001ceb40(param_1,&uStack_140,&uStack_120,&fStack_128,in_stack_fffffffffffffe98);
      }
      uVar10 = uVar10 + 1;
      pfVar13 = pfVar13 + 7;
      uStack_118 = uStack_118 - 1;
    } while (uStack_118 != 0);
    uStack_118 = 0;
    lVar8 = _DAT_007ea8c8;
    lVar12 = lStack_100;
    fVar16 = fStack_130;
    fVar20 = fStack_128;
  }
  piVar1 = (int *)(*(longlong *)(lVar8 + 0x4048) + 0xf0);
  *piVar1 = *piVar1 + -1;
  *(undefined4 *)(param_1 + 0x158) = 0;
  if ((*(longlong *)(lVar12 + 0x4cf8) != 0) &&
     (*(longlong *)(*(longlong *)(lVar12 + 0x4cf8) + 0x378) == param_1)) {
    if (*(int *)(lVar12 + 0x4b4c) == 2) {
      if (*(char *)(lVar12 + 0xe65) == '\0') goto LAB_001cf736;
      fVar18 = *(float *)(lVar8 + 0x2e98) - *(float *)(lVar8 + 0x2e88);
      fVar19 = *(float *)(lVar8 + 0x2eb8) - *(float *)(lVar8 + 0x2ea8);
    }
    else {
      if (*(int *)(lVar12 + 0x4b4c) != 3) goto LAB_001cf736;
      fVar18 = *(float *)(lVar8 + 0x3658) - *(float *)(lVar8 + 0x3648);
      fVar19 = *(float *)(lVar8 + 0x3678) - *(float *)(lVar8 + 0x3668);
    }
    if ((fVar18 != 0.0) || (fVar19 != 0.0)) {
      fVar14 = *(float *)(lVar12 + 0x50);
      if (*(float *)(lVar12 + 0x54) <= *(float *)(lVar12 + 0x50)) {
        fVar14 = *(float *)(lVar12 + 0x54);
      }
      fVar14 = fVar14 * *(float *)(lVar12 + 0x18) * _DAT_006836d0;
      fVar19 = fVar14 * fVar19 + *(float *)(lVar12 + 0x4d28);
      fVar18 = fVar14 * fVar18 + *(float *)(lVar12 + 0x4d24);
      *(float *)(lVar12 + 0x4d28) = fVar19;
      *(float *)(lVar12 + 0x4d24) = fVar18;
      fVar25 = (fVar25 - *(float *)(param_1 + 0x24)) - *(float *)(param_1 + 0x2c);
      fVar14 = (fVar15 - *(float *)(param_1 + 0x20)) - *(float *)(param_1 + 0x28);
      *(undefined1 *)(lVar12 + 0x4d18) = 0;
      *(undefined1 *)(lVar12 + 0x4b63) = 1;
      if (fVar19 <= fVar25) {
        fVar19 = fVar25;
      }
      if (fVar18 <= fVar14) {
        fVar18 = fVar14;
      }
      *(float *)(lVar12 + 0x4d28) = fVar19;
      *(float *)(lVar12 + 0x4d24) = fVar18;
      uStack_f8 = *(undefined4 *)(lVar8 + 0x3c14);
      uStack_f4 = *(undefined4 *)(lVar8 + 0x3c18);
      uStack_f0 = *(undefined4 *)(lVar8 + 0x3c1c);
      fStack_ec = *(float *)(lVar8 + 0x3c20) * *(float *)(lVar8 + 0x38f0);
      uVar5 = FUN_001c7170(&uStack_f8);
      *param_5 = uVar5;
      fVar19 = (float)(int)*(float *)(lVar12 + 0x4d24);
      fVar25 = (float)(int)*(float *)(lVar12 + 0x4d28);
      if ((fVar19 != 0.0) || (fVar25 != 0.0)) {
        fStackX_8 = fVar19 + *(float *)(param_1 + 0x30);
        fStackX_c = fVar25 + *(float *)(param_1 + 0x34);
        pfVar13 = (float *)FUN_001ce590(&uStack_118,param_1,&fStackX_8);
        lVar8 = _DAT_007ea8c8;
        fStack_12c = pfVar13[1];
        fVar16 = *pfVar13;
        *(float *)(lVar12 + 0x4d24) = *(float *)(lVar12 + 0x4d24) - fVar19;
        *(float *)(lVar12 + 0x4d28) = *(float *)(lVar12 + 0x4d28) - fVar25;
      }
    }
  }
LAB_001cf736:
  fVar25 = _DAT_00683744;
  if (fVar16 != _DAT_00683744) {
    *(float *)(param_1 + 0x34) = fStack_12c;
    *(float *)(param_1 + 0x30) = fVar16;
    if (((*(uint *)(param_1 + 0x14) & 0x100) == 0) && (*(float *)(lVar8 + 0x5f14) <= 0.0)) {
      *(undefined4 *)(lVar8 + 0x5f14) = *(undefined4 *)(lVar8 + 0x1c);
    }
  }
  if (fVar20 != fVar25) {
    *(float *)(param_1 + 0x20) = (float)(int)fVar20;
    *(float *)(param_1 + 0x24) = (float)(int)fStack_124;
    if (((*(uint *)(param_1 + 0x14) & 0x100) == 0) && (*(float *)(lVar8 + 0x5f14) <= 0.0)) {
      *(undefined4 *)(lVar8 + 0x5f14) = *(undefined4 *)(lVar8 + 0x1c);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x30);
  return (undefined1 *)(ulonglong)bStack_156;
}

