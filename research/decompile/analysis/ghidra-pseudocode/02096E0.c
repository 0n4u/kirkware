/* Ghidra decompilation of payload RVA 0x2096E0.
   Recorded boundary 889 bytes; Ghidra body 889 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_002096e0(undefined4 param_1,float *param_2)

{
  float *pfVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  char cVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fStackX_10;
  float fStackX_14;
  float fStackX_18;
  float fStackX_1c;
  undefined4 uVar18;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  
  lVar7 = _DAT_007ea8c8;
  lVar3 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  uVar2 = *(undefined8 *)param_2;
  fVar12 = (float)uVar2;
  fVar13 = *(float *)(_DAT_007ea8c8 + 0x3d80) + param_2[1];
  fVar14 = *(float *)(_DAT_007ea8c8 + 0x3d80) + *param_2;
  uStack_a8._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  fVar17 = uStack_a8._4_4_;
  fStack_b4 = uStack_a8._4_4_;
  fStack_b8 = fVar12;
  fStack_b0 = fVar14;
  fStack_ac = fVar13;
  if (((*(float *)(lVar3 + 500) - *(float *)(lVar3 + 0x1ec)) *
      (*(float *)(lVar3 + 0x1f0) - *(float *)(lVar3 + 0x1e8))) /
      ((fVar13 - uStack_a8._4_4_) * (fVar14 - fVar12)) < _DAT_006832e8) {
    fStack_b0 = (float)(int)((fVar14 - fVar12) * _DAT_00683754);
    fStack_b8 = fVar12 - fStack_b0;
    fStack_b0 = fStack_b0 + fVar14;
    fStack_ac = (float)(int)((fVar13 - uStack_a8._4_4_) * _DAT_00683754);
    fStack_b4 = uStack_a8._4_4_ - fStack_ac;
    fStack_ac = fStack_ac + fVar13;
  }
  uStack_a8 = uVar2;
  cVar8 = FUN_001d66b0(&fStack_b8,param_1,0,0);
  uVar10 = FUN_00208a90(&fStack_b8,param_1,&fStackX_18,&fStackX_10,0);
  if (cVar8 != '\0') {
    lVar11 = 0x284;
    if (fStackX_10._0_1_ != '\0') {
      lVar11 = 0x294;
    }
    pfVar1 = (float *)(lVar11 + 0x38f0 + _DAT_007ea8c8);
    fStack_b8 = *pfVar1;
    fStack_b4 = pfVar1[1];
    fStack_b0 = pfVar1[2];
    fStack_ac = pfVar1[3] * *(float *)(_DAT_007ea8c8 + 0x38f0);
    lVar11 = _DAT_007ea8c8;
    uVar9 = FUN_001c7170(&fStack_b8);
    fVar6 = _DAT_006832b0;
    fVar5 = _DAT_00683220;
    fVar14 = (fVar12 + fVar14) * _DAT_00683220;
    fVar17 = (fVar17 + fVar13) * _DAT_00683220;
    fStackX_10 = fVar14;
    fStackX_14 = fVar17;
    if (fStackX_18._0_1_ != '\0') {
      lVar4 = *(longlong *)(lVar3 + 0x298);
      fVar12 = *(float *)(lVar7 + 0x3d80) * _DAT_00683220 + _DAT_006832b0;
      fVar13 = _DAT_00683360;
      if (_DAT_00683360 <= fVar12) {
        fVar13 = fVar12;
      }
      if (((uVar9 & 0xff000000) != 0) && (_DAT_00683220 <= fVar13)) {
        uVar18 = 0x30;
        FUN_001f8fb0(lVar4,&fStackX_10);
        *(int *)(lVar4 + 0x78) = *(int *)(lVar4 + 0x78) + -1;
        FUN_001f8a20(lVar4,*(undefined8 *)(lVar4 + 0x80),*(undefined4 *)(lVar4 + 0x78),uVar9,uVar18)
        ;
        lVar11 = _DAT_007ea8c8;
        *(undefined4 *)(lVar4 + 0x78) = 0;
      }
    }
    fStack_b8 = *(float *)(lVar11 + 0x39e4);
    fStack_b4 = *(float *)(lVar11 + 0x39e8);
    fStack_b0 = *(float *)(lVar11 + 0x39ec);
    fStack_ac = *(float *)(lVar11 + 0x39f0) * *(float *)(lVar11 + 0x38f0);
    fVar16 = *(float *)(lVar7 + 0x3d80) * fVar5 * _DAT_0068325c - fVar6;
    uVar18 = FUN_001c7170(&fStack_b8);
    fVar15 = (float)((uint)fVar16 ^ _DAT_00684080) + (fVar17 - fVar5);
    fVar12 = (float)((uint)fVar16 ^ _DAT_00684080) + (fVar14 - fVar5);
    fVar13 = fVar16 + (fVar14 - fVar5);
    fVar16 = fVar16 + (fVar17 - fVar5);
    fStackX_10 = fVar12;
    fStackX_14 = fVar15;
    fStackX_18 = fVar13;
    fStackX_1c = fVar16;
    FUN_001f9d50(*(undefined8 *)(lVar3 + 0x298),&fStackX_18,&fStackX_10,uVar18,fVar6);
    fStackX_10 = fVar12;
    fStackX_14 = fVar16;
    fStackX_18 = fVar13;
    fStackX_1c = fVar15;
    FUN_001f9d50(*(undefined8 *)(lVar3 + 0x298),&fStackX_18,&fStackX_10,uVar18,fVar6);
    uVar10 = uVar10 & 0xff;
  }
  return uVar10;
}

