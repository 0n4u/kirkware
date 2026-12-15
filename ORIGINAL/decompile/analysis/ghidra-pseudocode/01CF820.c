/* Ghidra decompilation of payload RVA 0x1CF820.
   Recorded boundary 2062 bytes; Ghidra body 2062 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cf820(longlong *param_1,undefined8 *param_2,byte param_3,undefined8 param_4,int param_5,
                 uint *param_6,float param_7)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fStackX_8;
  float fStackX_c;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined8 uStack_b8;
  float fStack_b0;
  float fStack_ac;
  
  lVar4 = _DAT_007ea8c8;
  uVar13 = *(uint *)((longlong)param_1 + 0x14);
  fVar2 = *(float *)((longlong)param_1 + 0x5c);
  fVar3 = *(float *)(param_1 + 0xb);
  *(undefined1 *)((longlong)param_1 + 0xbb) = 0;
  fVar16 = _DAT_00683220;
  if (*(char *)((longlong)param_1 + 0xb9) == '\0') {
    uVar7 = 0;
    if (-1 < (char)uVar13) {
      uVar9 = ((ulonglong)(uVar13 & 0x1000000) | 0x4000000) >> 0x14;
      if ((uVar13 & 0x6000000) != 0) {
        uVar9 = 0x80;
      }
      puVar1 = (undefined8 *)(lVar4 + 0x39d4 + uVar9);
      uStack_b8 = *puVar1;
      fStack_b0 = *(float *)(puVar1 + 1);
      fStack_ac = *(float *)((longlong)puVar1 + 0xc) * *(float *)(lVar4 + 0x38f0);
      uVar6 = FUN_001c7170(&uStack_b8);
      if ((*(byte *)(lVar4 + 0x49f8) & 0x40) != 0) {
        fVar14 = *(float *)(lVar4 + 0x4a58);
        if (0.0 <= fVar14) {
          fVar18 = _DAT_006832b0;
          if (fVar14 <= _DAT_006832b0) {
            fVar18 = fVar14;
          }
        }
        else {
          fVar18 = 0.0;
        }
        uVar6 = (int)(fVar18 * _DAT_00683684 + fVar16) << 0x18 | uVar6 & 0xffffff;
      }
      fStackX_8 = *(float *)(param_1 + 4) + *(float *)(param_1 + 5);
      fStackX_c = *(float *)((longlong)param_1 + 0x24) + *(float *)((longlong)param_1 + 0x2c);
      if ((uVar13 & 1) == 0) {
        fStack_e4 = *(float *)(*param_1 + 0x3d84) * *(float *)(param_1 + 0x52);
        if (param_1[0x6d] != 0) {
          fStack_e4 = fStack_e4 * *(float *)(param_1[0x6d] + 0x290);
        }
        fVar14 = *(float *)(*param_1 + 0x3930);
        fStack_e4 = fVar14 + fVar14 + fStack_e4;
      }
      else {
        fStack_e4 = 0.0;
      }
      fStack_e8 = *(float *)(param_1 + 4) + 0.0;
      fStack_e4 = *(float *)((longlong)param_1 + 0x24) + fStack_e4;
      uVar5 = 0xc0;
      if ((uVar13 & 1) != 0) {
        uVar5 = uVar7;
      }
      FUN_001f9fb0(param_1[0x53],&fStack_e8,&fStackX_8,uVar6,fVar3,uVar5);
    }
    if ((uVar13 & 1) == 0) {
      puVar1 = (undefined8 *)(_DAT_007ea8c8 + 0x3ab4 + (ulonglong)param_3 * 0x10);
      uStack_b8 = *puVar1;
      fStack_b0 = *(float *)(puVar1 + 1);
      fStack_ac = *(float *)((longlong)puVar1 + 0xc) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      uVar7 = FUN_001c7170(&uStack_b8);
      FUN_001f9fb0(param_1[0x53],param_2,param_2 + 1,uVar7,fVar3,0x30);
    }
    if ((uVar13 >> 10 & 1) != 0) {
      FUN_001c5990(param_1,&uStack_b8);
      fVar14 = *(float *)((longlong)param_1 + 0x24);
      fVar18 = *(float *)(param_1 + 4);
      if (uStack_b8._4_4_ <= fVar14) {
        uStack_b8._4_4_ = fVar14;
      }
      fVar15 = (float)uStack_b8;
      if ((float)uStack_b8 <= fVar18) {
        fVar15 = fVar18;
      }
      fVar14 = fVar14 + *(float *)((longlong)param_1 + 0x2c);
      fVar17 = fStack_ac;
      if (fVar14 <= fStack_ac) {
        fVar17 = fVar14;
      }
      fVar14 = fStack_b0;
      if (fVar18 + *(float *)(param_1 + 5) <= fStack_b0) {
        fVar14 = fVar18 + *(float *)(param_1 + 5);
      }
      fVar18 = fVar3;
      if ((uVar13 & 1) == 0) {
        fVar18 = 0.0;
      }
      fStack_e4 = uStack_b8._4_4_ + 0.0;
      fStackX_c = fVar17 - 0.0;
      uStack_b8 = *(undefined8 *)(_DAT_007ea8c8 + 0x3ae4);
      fStack_b0 = *(float *)(_DAT_007ea8c8 + 0x3aec);
      fStack_ac = *(float *)(_DAT_007ea8c8 + 0x3af0) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      fStackX_8 = fVar14 - fVar2;
      fStack_e8 = fVar15 + fVar2;
      uVar7 = FUN_001c7170(&uStack_b8);
      FUN_001f9fb0(param_1[0x53],&fStack_e8,&fStackX_8,uVar7,fVar18,0x30);
      fVar18 = *(float *)(lVar4 + 0x3938);
      if ((0.0 < fVar18) &&
         (fVar17 < *(float *)((longlong)param_1 + 0x24) + *(float *)((longlong)param_1 + 0x2c))) {
        fStack_c8 = *(float *)(_DAT_007ea8c8 + 0x3a64);
        fStack_c4 = *(float *)(_DAT_007ea8c8 + 0x3a68);
        uStack_c0 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a6c);
        fStack_bc = *(float *)(_DAT_007ea8c8 + 0x3a70) * *(float *)(_DAT_007ea8c8 + 0x38f0);
        uStack_b8 = CONCAT44(fVar17,fVar14);
        fStackX_8 = fVar15;
        fStackX_c = fVar17;
        uVar7 = FUN_001c7170(&fStack_c8);
        FUN_001f9d50(param_1[0x53],&fStackX_8,&uStack_b8,uVar7,fVar18);
      }
    }
    if (*(char *)((longlong)param_1 + 0xb4) != '\0') {
      FUN_00209ce0(0);
    }
    if (*(char *)((longlong)param_1 + 0xb5) != '\0') {
      FUN_00209ce0(1);
    }
    if (((uVar13 & 2) == 0) && (uVar13 = 0, 0 < param_5)) {
      pfVar12 = (float *)0x6563ec;
      do {
        uVar6 = *param_6;
        if ((uVar6 & 0xff000000) != 0) {
          fVar14 = *(float *)(param_1 + 4);
          fVar18 = *(float *)((longlong)param_1 + 0x24);
          fVar14 = ((fVar14 + *(float *)(param_1 + 5)) - fVar14) * pfVar12[-3] + fVar14;
          fVar18 = ((fVar18 + *(float *)((longlong)param_1 + 0x2c)) - fVar18) * pfVar12[-2] + fVar18
          ;
          uVar11 = uVar13 & 1;
          if (uVar11 == 0) {
            fStack_e8 = param_7;
            fStack_e4 = fVar2;
            fVar15 = param_7;
          }
          else {
            fStack_e0 = fVar2;
            fStack_dc = param_7;
            fVar15 = fVar2;
          }
          pfVar10 = &fStack_e4;
          if (uVar11 != 0) {
            pfVar10 = &fStack_dc;
          }
          fStack_d8 = fVar15 * pfVar12[-1] + fVar14;
          fStack_d4 = *pfVar10 * *pfVar12 + fVar18;
          FUN_001df1a0(param_1[0x53] + 0x78,&fStack_d8);
          if (uVar11 == 0) {
            fStack_cc = param_7;
            fVar15 = fVar2;
            fStack_d0 = fVar2;
          }
          else {
            fStack_c8 = param_7;
            fStack_c4 = fVar2;
            fVar15 = param_7;
          }
          pfVar10 = &fStack_cc;
          if (uVar11 != 0) {
            pfVar10 = &fStack_c4;
          }
          uStack_b8 = CONCAT44(*pfVar10 * *pfVar12 + fVar18,fVar15 * pfVar12[-1] + fVar14);
          FUN_001df1a0(param_1[0x53] + 0x78,&uStack_b8);
          fStackX_c = (fVar2 + fVar3) * *pfVar12 + fVar18;
          fStackX_8 = (fVar2 + fVar3) * pfVar12[-1] + fVar14;
          if (fVar16 <= fVar3) {
            FUN_001f8fb0(param_1[0x53],&fStackX_8,fVar3,(int)pfVar12[1] * 4,(int)pfVar12[2] * 4);
          }
          else {
            FUN_001df1a0(param_1[0x53] + 0x78);
          }
          lVar4 = param_1[0x53];
          FUN_001f8a20(lVar4,*(undefined8 *)(lVar4 + 0x80),*(undefined4 *)(lVar4 + 0x78),uVar6);
          *(undefined4 *)(lVar4 + 0x78) = 0;
        }
        uVar13 = uVar13 + 1;
        param_6 = param_6 + 1;
        pfVar12 = pfVar12 + 6;
      } while ((int)uVar13 < param_5);
    }
    lVar4 = _DAT_007ea8c8;
    fVar2 = *(float *)((longlong)param_1 + 0x5c);
    if ((0.0 < fVar2) && ((*(byte *)((longlong)param_1 + 0x14) & 0x80) == 0)) {
      uStack_b8 = *(undefined8 *)(_DAT_007ea8c8 + 0x3a64);
      fStack_b0 = *(float *)(_DAT_007ea8c8 + 0x3a6c);
      fStackX_c = *(float *)((longlong)param_1 + 0x24) + *(float *)((longlong)param_1 + 0x2c);
      fStack_ac = *(float *)(_DAT_007ea8c8 + 0x3a70) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      fStackX_8 = *(float *)(param_1 + 4) + *(float *)(param_1 + 5);
      uVar7 = FUN_001c7170(&uStack_b8);
      FUN_001f9eb0(param_1[0x53],param_1 + 4,&fStackX_8,uVar7,(int)param_1[0xb],0,fVar2);
    }
    fVar3 = *(float *)(lVar4 + 0x3938);
    if ((0.0 < fVar3) && ((*(byte *)((longlong)param_1 + 0x14) & 1) == 0)) {
      fVar16 = *(float *)(*param_1 + 0x3d84) * *(float *)(param_1 + 0x52);
      if (param_1[0x6d] != 0) {
        fVar16 = fVar16 * *(float *)(param_1[0x6d] + 0x290);
      }
      fVar14 = *(float *)(*param_1 + 0x3930);
      fStack_c8 = *(float *)(_DAT_007ea8c8 + 0x3a64);
      fStack_c4 = *(float *)(_DAT_007ea8c8 + 0x3a68);
      uStack_c0 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a6c);
      fStack_bc = *(float *)(_DAT_007ea8c8 + 0x3a70) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      fStackX_c = (fVar14 + fVar14 + fVar16 + *(float *)((longlong)param_1 + 0x24)) - _DAT_006832b0;
      fStackX_8 = (*(float *)(param_1 + 4) + *(float *)(param_1 + 5)) - fVar2;
      uStack_b8 = CONCAT44(fStackX_c,*(float *)(param_1 + 4) + fVar2);
      uVar7 = FUN_001c7170(&fStack_c8);
      FUN_001f9d50(param_1[0x53],&uStack_b8,&fStackX_8,uVar7,fVar3);
    }
  }
  else {
    uVar7 = *(undefined4 *)(lVar4 + 0x3938);
    *(float *)(lVar4 + 0x3938) = fVar2;
    if ((param_3 == 0) || (lVar8 = 0xf0, *(char *)(lVar4 + 0x4b62) != '\0')) {
      lVar8 = 0x100;
    }
    puVar1 = (undefined8 *)(lVar8 + 0x39d4 + lVar4);
    uStack_b8 = *puVar1;
    fStack_b0 = *(float *)(puVar1 + 1);
    fStack_ac = *(float *)((longlong)puVar1 + 0xc) * *(float *)(lVar4 + 0x38f0);
    uVar5 = FUN_001c7170(&uStack_b8);
    FUN_001c8950(*param_2,param_2[1],uVar5,1,fVar3);
    *(undefined4 *)(lVar4 + 0x3938) = uVar7;
  }
  return;
}

