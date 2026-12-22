/* Ghidra decompilation of payload RVA 0x20D050.
   Recorded boundary 72 bytes; Ghidra body 72 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0020d050(void)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStackX_18;
  float fStackX_1c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  
  lVar5 = _DAT_007ea8c8;
  fVar1 = _DAT_006832b0;
  lVar4 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if (*(char *)(lVar4 + 0xbb) != '\0') {
    return;
  }
  iVar10 = *(int *)(lVar4 + 0x1b4);
  uVar8 = 2 - (iVar10 != 0);
  if (*(longlong *)(lVar4 + 0x1a8) != 0) {
    bVar12 = iVar10 != 0;
    iVar10 = -iVar10;
    uVar8 = 6 - bVar12;
  }
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar5 + 0x4048);
  if (*(char *)(lVar3 + 0xbb) != '\0') {
    return;
  }
  if ((uVar8 & 2) != 0) {
    fVar15 = *(float *)(lVar3 + 0x100);
    fVar14 = fVar15 + fVar1;
    fStackX_18 = fVar1;
    fVar1 = *(float *)(lVar3 + 0x104);
    fStackX_1c = 0.0;
    fVar13 = fVar1 + *(float *)(lVar3 + 300);
    FUN_001d6540(&fStackX_18,_DAT_00683768);
    lVar9 = _DAT_007ea8c8;
    *(uint *)(_DAT_007ea8c8 + 0x49bc) =
         *(uint *)(_DAT_007ea8c8 + 0x4990) | *(uint *)(_DAT_007ea8c8 + 0x499c);
    lVar4 = *(longlong *)(lVar9 + 0x4048);
    *(undefined4 *)(lVar9 + 0x49b8) = 0;
    *(float *)(lVar9 + 0x49c4) = fVar15;
    *(float *)(lVar9 + 0x49c8) = fVar1;
    *(float *)(lVar9 + 0x49cc) = fVar14;
    *(float *)(lVar9 + 0x49d0) = fVar13;
    *(undefined4 *)(lVar9 + 0x49c0) = 0;
    *(float *)(lVar9 + 0x49d4) = fVar15;
    *(float *)(lVar9 + 0x49d8) = fVar1;
    *(float *)(lVar9 + 0x49dc) = fVar14;
    *(float *)(lVar9 + 0x49e0) = fVar13;
    *(undefined8 *)(lVar9 + 0x4998) = 0;
    if ((((fVar13 < *(float *)(lVar4 + 0x23c) || fVar13 == *(float *)(lVar4 + 0x23c)) ||
         (*(float *)(lVar4 + 0x244) <= fVar1)) ||
        (fVar14 < *(float *)(lVar4 + 0x238) || fVar14 == *(float *)(lVar4 + 0x238))) ||
       (*(float *)(lVar4 + 0x240) <= fVar15)) {
      if (*(char *)(lVar9 + 0x5fb0) == '\0') {
        return;
      }
      uVar7 = 1;
    }
    else {
      *(undefined4 *)(lVar9 + 0x49c0) = 0x200;
      uVar7 = 0x201;
    }
    fStack_88 = fVar15;
    fStack_84 = fVar1;
    fStack_80 = fVar14;
    fStack_7c = fVar13;
    cVar6 = FUN_001d4650(&fStack_88,&fStack_80,1);
    if (cVar6 != '\0') {
      *(undefined4 *)(lVar9 + 0x49c0) = uVar7;
    }
    uStack_78 = *(undefined4 *)(lVar9 + 0x3bc4);
    uStack_74 = *(undefined4 *)(lVar9 + 0x3bc8);
    uStack_70 = *(undefined4 *)(lVar9 + 0x3bcc);
    fStack_6c = *(float *)(lVar9 + 0x3bd0) * *(float *)(lVar9 + 0x38f0);
    uVar7 = FUN_001c7170(&uStack_78);
    FUN_001f9fb0(*(undefined8 *)(lVar3 + 0x298),&fStack_88,&fStack_80,uVar7,0,0);
    if (*(char *)(lVar5 + 0x5fb0) == '\0') {
      return;
    }
    FUN_001dd5a0(0x6706e0);
    return;
  }
  if ((uVar8 & 1) == 0) {
    return;
  }
  fVar15 = *(float *)(lVar3 + 0x100);
  fVar13 = *(float *)(lVar3 + 0x220);
  if ((uVar8 & 4) == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *(longlong *)(lVar3 + 0x1a8);
    if (lVar9 != 0) {
      fVar15 = *(float *)(lVar3 + 0x20) + *(float *)(lVar3 + 0x144);
      fVar13 = *(float *)(lVar3 + 0x20) + *(float *)(lVar3 + 0x28);
      FUN_002077f0(uVar8,lVar4,iVar10);
    }
  }
  fStackX_1c = fVar1;
  if (fVar1 == _DAT_006832b0) {
    fStackX_1c = 0.0;
  }
  fStack_84 = *(float *)(lVar3 + 0x104);
  fStack_7c = fStack_84 + fVar1;
  fStackX_18 = 0.0;
  fStack_88 = fVar15;
  fStack_80 = fVar13;
  FUN_001d6540(&fStackX_18,_DAT_00683768);
  lVar11 = _DAT_007ea8c8;
  uVar8 = *(uint *)(_DAT_007ea8c8 + 0x4990);
  uVar2 = *(uint *)(_DAT_007ea8c8 + 0x499c);
  *(undefined4 *)(_DAT_007ea8c8 + 0x49b8) = 0;
  *(ulonglong *)(lVar11 + 0x49c4) = CONCAT44(fStack_84,fStack_88);
  *(ulonglong *)(lVar11 + 0x49cc) = CONCAT44(fStack_7c,fStack_80);
  *(uint *)(lVar11 + 0x49bc) = uVar8 | uVar2;
  lVar4 = *(longlong *)(lVar11 + 0x4048);
  *(float *)(lVar11 + 0x49d4) = fStack_88;
  *(float *)(lVar11 + 0x49d8) = fStack_84;
  *(float *)(lVar11 + 0x49dc) = fStack_80;
  *(float *)(lVar11 + 0x49e0) = fStack_7c;
  *(undefined4 *)(lVar11 + 0x49c0) = 0;
  *(undefined8 *)(lVar11 + 0x4998) = 0;
  if (((fStack_7c < *(float *)(lVar4 + 0x23c) || fStack_7c == *(float *)(lVar4 + 0x23c)) ||
      (*(float *)(lVar4 + 0x244) <= fStack_84)) ||
     ((fStack_80 < *(float *)(lVar4 + 0x238) || fStack_80 == *(float *)(lVar4 + 0x238) ||
      (*(float *)(lVar4 + 0x240) <= fStack_88)))) {
    if (*(char *)(lVar11 + 0x5fb0) == '\0') goto LAB_0020d02c;
    uVar7 = 1;
  }
  else {
    *(undefined4 *)(lVar11 + 0x49c0) = 0x200;
    uVar7 = 0x201;
  }
  cVar6 = FUN_001d4650(&fStack_88,&fStack_80,1);
  if (cVar6 != '\0') {
    *(undefined4 *)(lVar11 + 0x49c0) = uVar7;
  }
  uStack_78 = *(undefined4 *)(lVar11 + 0x3bc4);
  uStack_74 = *(undefined4 *)(lVar11 + 0x3bc8);
  uStack_70 = *(undefined4 *)(lVar11 + 0x3bcc);
  fStack_6c = *(float *)(lVar11 + 0x3bd0) * *(float *)(lVar11 + 0x38f0);
  uVar7 = FUN_001c7170(&uStack_78);
  FUN_001f9fb0(*(undefined8 *)(lVar3 + 0x298),&fStack_88,&fStack_80,uVar7,0,0);
  if (*(char *)(lVar5 + 0x5fb0) != '\0') {
    FUN_001dd5e0(&fStack_88,0x670678,0);
  }
LAB_0020d02c:
  if (lVar9 != 0) {
    FUN_002078b0();
    *(undefined4 *)(lVar9 + 0x1c) = *(undefined4 *)(lVar3 + 0x104);
  }
  return;
}

