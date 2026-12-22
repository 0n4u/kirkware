/* Ghidra decompilation of payload RVA 0x20C000.
   Recorded boundary 1426 bytes; Ghidra body 1426 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0020c000(char *param_1,char param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  longlong lVar14;
  char *pcVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fStackX_18;
  float fStackX_1c;
  char acStackX_20 [8];
  undefined8 in_stack_fffffffffffffef0;
  char *pcVar24;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  lVar6 = _DAT_007ea8c8;
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar13 = *(ulonglong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(uVar13 + 0xb8) = 1;
  lVar5 = *(longlong *)(lVar6 + 0x4048);
  if (*(char *)(lVar5 + 0xbb) == '\0') {
    iVar8 = FUN_001c9e60(lVar5,param_1);
    lVar14 = _DAT_007ea8c8;
    pcVar15 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar15 != '\0') {
        pcVar24 = pcVar15 + 1;
        if (((*pcVar15 == '#') && (*pcVar24 == '#')) ||
           (pcVar15 = pcVar24, pcVar24 == (char *)0xffffffffffffffff)) break;
      }
    }
    if (param_1 == pcVar15) {
      fVar21 = 0.0;
      fStackX_1c = *(float *)(_DAT_007ea8c8 + 0x3d80);
    }
    else {
      pcVar24 = param_1;
      FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&fStackX_18,
                   *(float *)(_DAT_007ea8c8 + 0x3d80),_DAT_00683744,_DAT_00683768,param_1,pcVar15,0)
      ;
      uVar12 = (undefined4)((ulonglong)pcVar24 >> 0x20);
      fVar21 = (float)(int)(fStackX_18 + _DAT_006832a8);
    }
    fVar2 = *(float *)(lVar6 + 0x3930);
    fVar19 = *(float *)(lVar14 + 0x3930);
    fVar3 = *(float *)(lVar5 + 0x100);
    fVar4 = *(float *)(lVar5 + 0x104);
    fVar19 = fVar19 + fVar19 + *(float *)(lVar14 + 0x3d80);
    if (fVar21 <= 0.0) {
      fVar17 = 0.0;
    }
    else {
      fVar17 = fVar21 + *(float *)(lVar6 + 0x3944);
    }
    fStack_dc = fVar2 + fVar2 + fStackX_1c + fVar4;
    fStackX_1c = fStack_dc - fVar4;
    fStack_e0 = fVar17 + fVar19 + fVar3;
    fStackX_18 = fStack_e0 - fVar3;
    fStack_e8 = fVar3;
    fStack_e4 = fVar4;
    FUN_001d6540(&fStackX_18,fVar2);
    uVar13 = FUN_001d66b0(&fStack_e8,iVar8,0,0);
    fVar17 = _DAT_006832b0;
    fVar2 = _DAT_00683220;
    if ((char)uVar13 != '\0') {
      fVar22 = (float)(int)((fVar3 + fVar19 + fVar3) * _DAT_00683220 + _DAT_00683220);
      fVar23 = (float)(int)((fVar4 + fVar19 + fVar4) * _DAT_00683220 + _DAT_00683220);
      fVar20 = (fVar19 - _DAT_006832b0) * _DAT_00683220;
      fStack_f8 = fVar22;
      fStack_f4 = fVar23;
      bVar7 = FUN_00208a90(&fStack_e8,iVar8,&fStackX_18,acStackX_20,0);
      lVar14 = _DAT_007ea8c8;
      if ((bVar7 != 0) && (*(short *)(_DAT_007ea8c8 + 0x5e62) < 1)) {
        if ((*(int *)(_DAT_007ea8c8 + 0x40a8) == iVar8) || (*(int *)(_DAT_007ea8c8 + 0x40a8) == 0))
        {
          *(undefined2 *)(_DAT_007ea8c8 + 0x40b8) = 0x101;
        }
        *(uint *)(lVar14 + 0x49c0) = *(uint *)(lVar14 + 0x49c0) | 4;
      }
      FUN_001c8b00(&fStack_e8,iVar8,1);
      uVar16 = *(undefined8 *)(lVar5 + 0x298);
      uVar9 = FUN_001f75c0(uVar16,fVar20);
      if ((acStackX_20[0] == '\0') || (fStackX_18._0_1_ == '\0')) {
        lVar14 = (ulonglong)(fStackX_18._0_1_ != '\0') + 0xb;
      }
      else {
        lVar14 = 0xd;
      }
      pfVar1 = (float *)(_DAT_007ea8c8 + 0x39d4 + lVar14 * 0x10);
      fStack_e8 = *pfVar1;
      fStack_e4 = pfVar1[1];
      fStack_e0 = pfVar1[2];
      fStack_dc = pfVar1[3] * *(float *)(_DAT_007ea8c8 + 0x38f0);
      uVar10 = FUN_001c7170(&fStack_e8);
      FUN_001fba30(uVar16,&fStack_f8,fVar20,uVar10,uVar9);
      if (param_2 != '\0') {
        lVar14 = *(longlong *)(lVar5 + 0x298);
        fStack_e8 = *(float *)(_DAT_007ea8c8 + 0x3b34);
        fStack_e4 = *(float *)(_DAT_007ea8c8 + 0x3b38);
        fStack_e0 = *(float *)(_DAT_007ea8c8 + 0x3b3c);
        fStack_dc = *(float *)(_DAT_007ea8c8 + 0x3b40) * *(float *)(_DAT_007ea8c8 + 0x38f0);
        uVar11 = FUN_001c7170(&fStack_e8);
        fVar18 = fVar17;
        if (fVar17 <= (float)(int)(fVar19 / _DAT_006834ec)) {
          fVar18 = (float)(int)(fVar19 / _DAT_006834ec);
        }
        if (((uVar11 & 0xff000000) != 0) && (fVar2 <= fVar20 - fVar18)) {
          FUN_001f8fb0(lVar14,&fStack_f8,fVar20 - fVar18,0,0x30);
          *(int *)(lVar14 + 0x78) = *(int *)(lVar14 + 0x78) + -1;
          FUN_001f8a20(lVar14,*(undefined8 *)(lVar14 + 0x80),*(undefined4 *)(lVar14 + 0x78),uVar11);
          *(undefined4 *)(lVar14 + 0x78) = 0;
        }
      }
      fVar2 = *(float *)(lVar6 + 0x3938);
      if (0.0 < fVar2) {
        fStackX_18 = fVar22 + fVar17;
        fStackX_1c = fVar23 + fVar17;
        fStack_e8 = *(float *)(_DAT_007ea8c8 + 0x3a74);
        fStack_e4 = *(float *)(_DAT_007ea8c8 + 0x3a78);
        fStack_e0 = *(float *)(_DAT_007ea8c8 + 0x3a7c);
        fStack_dc = *(float *)(_DAT_007ea8c8 + 0x3a80) * *(float *)(_DAT_007ea8c8 + 0x38f0);
        uVar10 = FUN_001c7170(&fStack_e8);
        uVar16 = CONCAT44(uVar12,fVar2);
        FUN_001fb950(*(undefined8 *)(lVar5 + 0x298),&fStackX_18,fVar20,uVar10,uVar9,uVar16);
        uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
        fStack_e8 = *(float *)(_DAT_007ea8c8 + 0x3a64);
        fStack_e4 = *(float *)(_DAT_007ea8c8 + 0x3a68);
        fStack_e0 = *(float *)(_DAT_007ea8c8 + 0x3a6c);
        fStack_dc = *(float *)(_DAT_007ea8c8 + 0x3a70) * *(float *)(_DAT_007ea8c8 + 0x38f0);
        uVar12 = FUN_001c7170(&fStack_e8);
        FUN_001fb950(*(undefined8 *)(lVar5 + 0x298),&fStack_f8,fVar20,uVar12,uVar9,
                     CONCAT44(uVar10,*(undefined4 *)(lVar6 + 0x3938)));
      }
      fStack_f0 = fVar3 + fVar19 + *(float *)(lVar6 + 0x3944);
      fStack_ec = fVar4 + *(float *)(lVar6 + 0x3930);
      if (*(char *)(lVar6 + 0x5fb0) != '\0') {
        uVar16 = 0x6706d4;
        if (param_2 != '\0') {
          uVar16 = 0x6706d0;
        }
        FUN_001dd5e0(&fStack_f0,uVar16,0);
      }
      if (0.0 < fVar21) {
        FUN_001c7db0(CONCAT44(fStack_ec,fStack_f0),param_1,0,1);
      }
      return (ulonglong)bVar7;
    }
  }
  return uVar13 & 0xffffffffffffff00;
}

