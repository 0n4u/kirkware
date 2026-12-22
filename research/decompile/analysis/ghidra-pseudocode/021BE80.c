/* Ghidra decompilation of payload RVA 0x21BE80.
   Recorded boundary 2170 bytes; Ghidra body 2170 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0021be80(undefined8 param_1,float *param_2,uint param_3,float *param_4)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  float *pfVar14;
  undefined8 uVar15;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 in_stack_fffffffffffffea8;
  undefined8 uVar25;
  float *in_stack_fffffffffffffeb0;
  byte bStack_138;
  char acStack_137 [3];
  float fStack_134;
  float fStack_130;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float afStack_108 [2];
  undefined8 uStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  
  lVar2 = _DAT_007ea8c8;
  uVar17 = (uint)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
  uVar13 = *(ulonglong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(uVar13 + 0xb8) = 1;
  lVar1 = *(longlong *)(lVar2 + 0x4048);
  if (*(char *)(lVar1 + 0xbb) == '\0') {
    iVar8 = FUN_001c9e60(lVar1,param_1);
    fVar18 = *(float *)(_DAT_007ea8c8 + 0x3930) + *(float *)(_DAT_007ea8c8 + 0x3930) +
             *(float *)(_DAT_007ea8c8 + 0x3d80);
    fVar21 = param_4[1];
    if (param_4[1] == 0.0) {
      fVar21 = fVar18;
    }
    fVar20 = *param_4;
    if (*param_4 == 0.0) {
      fVar20 = fVar18;
    }
    fStack_118 = *(float *)(lVar1 + 0x100);
    fStack_114 = *(float *)(lVar1 + 0x104);
    fStack_110 = fStack_118 + fVar20;
    fStack_10c = fStack_114 + fVar21;
    if (fVar21 < fVar18) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(undefined4 *)(lVar2 + 0x3930);
    }
    fStack_134 = fStack_110 - fStack_118;
    fStack_130 = fStack_10c - fStack_114;
    FUN_001d6540(&fStack_134,uVar9);
    uVar13 = FUN_001d66b0(&fStack_118,iVar8,0,0);
    if ((char)uVar13 != '\0') {
      pfVar16 = (float *)((ulonglong)uVar17 << 0x20);
      bStack_138 = FUN_00208a90(&fStack_118,iVar8,acStack_137,&bStack_138,pfVar16);
      fStack_128 = *param_2;
      fStack_124 = param_2[1];
      fStack_120 = param_2[2];
      fStack_11c = param_2[3];
      uVar17 = param_3 & 0xfff9ffff;
      if ((param_3 & 2) == 0) {
        uVar17 = param_3;
      }
      if ((uVar17 >> 0x1c & 1) != 0) {
        in_stack_fffffffffffffeb0 = &fStack_120;
        pfVar16 = &fStack_124;
        FUN_001c72d0();
      }
      fVar6 = fStack_11c;
      fVar5 = fStack_120;
      fVar4 = fStack_124;
      fVar3 = fStack_128;
      fVar18 = _DAT_006832b0;
      if (fVar21 <= fVar20) {
        fVar20 = fVar21;
      }
      fStack_f8 = fStack_128;
      fStack_f4 = fStack_124;
      fStack_f0 = fStack_120;
      afStack_108[1] = fStack_114;
      afStack_108[0] = fStack_118;
      uStack_100 = CONCAT44(fStack_10c,fStack_110);
      fStack_134 = 0.0;
      fStack_ec = 1.0;
      fVar20 = fVar20 / _DAT_006833d0;
      fVar21 = fStack_110;
      fVar22 = fStack_118;
      fVar23 = fStack_10c;
      fVar24 = fStack_114;
      if ((uVar17 & 0x400) == 0) {
        fVar21 = fStack_110 - _DAT_00683264;
        fVar23 = fStack_10c - _DAT_00683264;
        fVar22 = fStack_118 - _DAT_00683760;
        fStack_134 = _DAT_00683760;
        fVar24 = fStack_114 - _DAT_00683760;
        uStack_100 = CONCAT44(fVar23,fVar21);
        afStack_108[1] = fVar24;
        afStack_108[0] = fVar22;
      }
      fVar19 = fStack_134;
      fStack_e8 = fStack_120;
      fStack_e4 = fStack_120;
      fStack_e0 = fStack_120;
      fStack_dc = fStack_120;
      fStack_d8 = fStack_124;
      fStack_d4 = fStack_124;
      fStack_d0 = fStack_124;
      fStack_cc = fStack_124;
      if (((uVar17 >> 0x12 & 1) == 0) || (_DAT_006832b0 <= fStack_11c)) {
        pfVar14 = &fStack_128;
        if ((uVar17 >> 0x11 & 1) == 0) {
          pfVar14 = &fStack_f8;
        }
        fStack_f8 = *pfVar14;
        fStack_f4 = pfVar14[1];
        fStack_f0 = pfVar14[2];
        fStack_ec = pfVar14[3] * *(float *)(_DAT_007ea8c8 + 0x38f0);
        if (_DAT_006832b0 <= pfVar14[3]) {
          uVar10 = FUN_001c7170(&fStack_f8,fStack_f0,fStack_ec,fStack_10c,pfVar16);
          uVar9 = _DAT_006833d4;
          uVar13 = (ulonglong)in_stack_fffffffffffffeb0 & 0xffffffff00000000;
          uVar15 = CONCAT44((int)((ulonglong)pfVar16 >> 0x20),_DAT_006833d4);
          FUN_001f9fb0(*(undefined8 *)(lVar1 + 0x298),afStack_108,&uStack_100,uVar10,uVar15,uVar13);
          uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
          fVar20 = fStack_e8;
        }
        else {
          uVar10 = FUN_001c7170(&fStack_f8,fStack_f0,fStack_ec,fStack_10c,pfVar16);
          uVar9 = _DAT_006833d4;
          uVar13 = CONCAT44(fVar19,fVar19);
          uVar15 = CONCAT44((int)((ulonglong)pfVar16 >> 0x20),fVar20);
          FUN_002002c0(*(undefined8 *)(lVar1 + 0x298),CONCAT44(fVar24,fVar22),
                       CONCAT44(fVar23,fVar21),uVar10,uVar15,uVar13,_DAT_006833d4,0);
          uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
          fVar20 = fStack_e8;
        }
      }
      else {
        fVar19 = fStack_134 - fVar20;
        fStack_11c = fStack_11c * *(float *)(_DAT_007ea8c8 + 0x38f0);
        uVar9 = FUN_001c7170(&fStack_128,fStack_114,fStack_110,fStack_10c,pfVar16);
        uVar15 = CONCAT44(fStack_134,fVar19);
        uVar25 = CONCAT44((int)((ulonglong)pfVar16 >> 0x20),fVar20);
        uStack_100 = CONCAT44(fVar23,fVar21);
        FUN_002002c0(*(undefined8 *)(lVar1 + 0x298),CONCAT44(fVar24,fVar22 + fVar20),
                     CONCAT44(fVar23,fVar21),uVar9,uVar25,uVar15,_DAT_006833d4,0xa0);
        fVar20 = fStack_e8;
        uVar12 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar11 = (undefined4)((ulonglong)uVar15 >> 0x20);
        fStack_124 = fStack_d8;
        fStack_11c = *(float *)(_DAT_007ea8c8 + 0x38f0);
        fStack_120 = fStack_e8;
        fStack_134 = (float)(int)((fVar21 + fVar22) * _DAT_00683220 + _DAT_00683220);
        fStack_130 = fVar23;
        fStack_128 = fVar3;
        uVar10 = FUN_001c7170(&fStack_128);
        uVar9 = _DAT_006833d4;
        uVar13 = CONCAT44(uVar11,0x50);
        uVar15 = CONCAT44(uVar12,_DAT_006833d4);
        FUN_001f9fb0(*(undefined8 *)(lVar1 + 0x298),afStack_108,&fStack_134,uVar10,uVar15,uVar13);
        uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
      FUN_001c8b00(&fStack_118,iVar8,1);
      uVar12 = (undefined4)(uVar13 >> 0x20);
      if ((uVar17 & 0x400) == 0) {
        if (*(float *)(lVar2 + 0x3938) <= 0.0) {
          fStack_e8 = *(float *)(_DAT_007ea8c8 + 0x3a84);
          fStack_e4 = *(float *)(_DAT_007ea8c8 + 0x3a88);
          fStack_e0 = *(float *)(_DAT_007ea8c8 + 0x3a8c);
          fStack_dc = *(float *)(_DAT_007ea8c8 + 0x3a90) * *(float *)(_DAT_007ea8c8 + 0x38f0);
          uVar12 = FUN_001c7170(&fStack_e8);
          uVar15 = *(undefined8 *)(lVar1 + 0x298);
          pfVar16 = &fStack_118;
          pfVar14 = &fStack_110;
        }
        else {
          fVar21 = *(float *)(_DAT_007ea8c8 + 0x3938);
          lVar1 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
          fStack_128 = fStack_110;
          fStack_124 = fStack_10c;
          afStack_108[1] = fStack_114;
          afStack_108[0] = fStack_118;
          if (fVar21 <= 0.0) goto LAB_0021c53d;
          fStack_e8 = *(float *)(_DAT_007ea8c8 + 0x3a74);
          fStack_e4 = *(float *)(_DAT_007ea8c8 + 0x3a78);
          fStack_e0 = *(float *)(_DAT_007ea8c8 + 0x3a7c);
          fStack_134 = fStack_110 + fVar18;
          fStack_130 = fStack_10c + fVar18;
          fStack_dc = *(float *)(_DAT_007ea8c8 + 0x3a80) * *(float *)(_DAT_007ea8c8 + 0x38f0);
          fStack_118 = fStack_118 + fVar18;
          fStack_114 = fStack_114 + fVar18;
          uVar11 = FUN_001c7170(&fStack_e8);
          uVar13 = CONCAT44(uVar12,uVar17) & 0xffffffff00000400;
          uVar15 = CONCAT44(uVar10,uVar9);
          FUN_001f9eb0(*(undefined8 *)(lVar1 + 0x298),&fStack_118,&fStack_134,uVar11,uVar15,uVar13,
                       fVar21);
          uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
          fStack_e8 = *(float *)(_DAT_007ea8c8 + 0x3a64);
          fStack_e4 = *(float *)(_DAT_007ea8c8 + 0x3a68);
          fStack_e0 = *(float *)(_DAT_007ea8c8 + 0x3a6c);
          fStack_dc = *(float *)(_DAT_007ea8c8 + 0x3a70) * *(float *)(_DAT_007ea8c8 + 0x38f0);
          uVar12 = FUN_001c7170(&fStack_e8);
          uVar15 = *(undefined8 *)(lVar1 + 0x298);
          pfVar16 = afStack_108;
          pfVar14 = &fStack_128;
          fVar18 = fVar21;
        }
        FUN_001f9eb0(uVar15,pfVar16,pfVar14,uVar12,CONCAT44(uVar10,uVar9),
                     uVar13 & 0xffffffff00000000,fVar18);
      }
LAB_0021c53d:
      if (((*(int *)(lVar2 + 0x40a8) == iVar8) && ((uVar17 >> 9 & 1) == 0)) &&
         (cVar7 = FUN_001dce70(), lVar1 = _DAT_007ea8c8, cVar7 != '\0')) {
        if ((uVar17 & 2) == 0) {
          if (*(int *)(_DAT_007ea8c8 + 0x4d54) == -1) {
            FUN_0056bcd0(_DAT_007ea8c8 + 0x4d58,0x670084,0x20);
            *(undefined1 *)(lVar1 + 0x4d78) = 0;
            FUN_001ded80(lVar1 + 0x4db0,0);
            *(float **)(lVar1 + 0x4d40) = (float *)(lVar1 + 0x4dc0);
            *(float *)(lVar1 + 0x4dc0) = fVar3;
            *(float *)(lVar1 + 0x4dc4) = fVar4;
            *(float *)(lVar1 + 0x4dc8) = fVar5;
            *(float *)(lVar1 + 0x4dcc) = fVar6;
            *(undefined4 *)(lVar1 + 0x4d48) = 0x10;
          }
        }
        else if (*(int *)(_DAT_007ea8c8 + 0x4d54) == -1) {
          FUN_0056bcd0(_DAT_007ea8c8 + 0x4d58,0x67007c,0x20);
          *(undefined1 *)(lVar1 + 0x4d78) = 0;
          FUN_001ded80(lVar1 + 0x4db0,0);
          *(undefined4 *)(lVar1 + 0x4dcc) = 0;
          *(undefined8 **)(lVar1 + 0x4d40) = (undefined8 *)(lVar1 + 0x4dc0);
          *(undefined8 *)(lVar1 + 0x4dc0) = CONCAT44(fVar4,fVar3);
          *(float *)(lVar1 + 0x4dc8) = fVar20;
          *(undefined4 *)(lVar1 + 0x4d48) = 0xc;
        }
        *(undefined4 *)(lVar1 + 0x4d54) = *(undefined4 *)(lVar1 + 0x3fa0);
        afStack_108[0] = 0.0;
        afStack_108[1] = 0.0;
        FUN_0021be80(param_1,param_2,uVar17,afStack_108);
        FUN_001d6870();
        FUN_00208010(0x65ff2c,0,0);
        FUN_001dd010();
      }
      if ((((uVar17 & 0x40) == 0) && (acStack_137[0] != '\0')) &&
         (cVar7 = FUN_001ca450(0x1000), cVar7 != '\0')) {
        FUN_0021c700(param_1,param_2,uVar17 & 0x18060002);
      }
      return (ulonglong)bStack_138;
    }
  }
  return uVar13 & 0xffffffffffffff00;
}

