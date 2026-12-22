/* Ghidra decompilation of payload RVA 0x20CC40.
   Recorded boundary 1036 bytes; Ghidra body 1036 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0020cc40(ulonglong param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  
  lVar4 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar4 + 0x4048);
  if (*(char *)(lVar3 + 0xbb) != '\0') {
    return;
  }
  if ((param_1 & 2) != 0) {
    fVar13 = *(float *)(lVar3 + 0x100);
    fVar12 = fVar13 + param_2;
    fVar11 = *(float *)(lVar3 + 0x104);
    fStackX_1c = 0.0;
    fVar10 = fVar11 + *(float *)(lVar3 + 300);
    fStackX_18 = param_2;
    FUN_001d6540(&fStackX_18,_DAT_00683768);
    lVar8 = _DAT_007ea8c8;
    *(uint *)(_DAT_007ea8c8 + 0x49bc) =
         *(uint *)(_DAT_007ea8c8 + 0x4990) | *(uint *)(_DAT_007ea8c8 + 0x499c);
    lVar7 = *(longlong *)(lVar8 + 0x4048);
    *(undefined4 *)(lVar8 + 0x49b8) = 0;
    *(float *)(lVar8 + 0x49c4) = fVar13;
    *(float *)(lVar8 + 0x49c8) = fVar11;
    *(float *)(lVar8 + 0x49cc) = fVar12;
    *(float *)(lVar8 + 0x49d0) = fVar10;
    *(undefined4 *)(lVar8 + 0x49c0) = 0;
    *(float *)(lVar8 + 0x49d4) = fVar13;
    *(float *)(lVar8 + 0x49d8) = fVar11;
    *(float *)(lVar8 + 0x49dc) = fVar12;
    *(float *)(lVar8 + 0x49e0) = fVar10;
    *(undefined8 *)(lVar8 + 0x4998) = 0;
    if ((((fVar10 < *(float *)(lVar7 + 0x23c) || fVar10 == *(float *)(lVar7 + 0x23c)) ||
         (*(float *)(lVar7 + 0x244) <= fVar11)) ||
        (fVar12 < *(float *)(lVar7 + 0x238) || fVar12 == *(float *)(lVar7 + 0x238))) ||
       (*(float *)(lVar7 + 0x240) <= fVar13)) {
      if (*(char *)(lVar8 + 0x5fb0) == '\0') {
        return;
      }
      uVar6 = 1;
    }
    else {
      *(undefined4 *)(lVar8 + 0x49c0) = 0x200;
      uVar6 = 0x201;
    }
    fStack_88 = fVar13;
    fStack_84 = fVar11;
    fStack_80 = fVar12;
    fStack_7c = fVar10;
    cVar5 = FUN_001d4650(&fStack_88,&fStack_80,1);
    if (cVar5 != '\0') {
      *(undefined4 *)(lVar8 + 0x49c0) = uVar6;
    }
    uStack_78 = *(undefined4 *)(lVar8 + 0x3bc4);
    uStack_74 = *(undefined4 *)(lVar8 + 0x3bc8);
    uStack_70 = *(undefined4 *)(lVar8 + 0x3bcc);
    fStack_6c = *(float *)(lVar8 + 0x3bd0) * *(float *)(lVar8 + 0x38f0);
    uVar6 = FUN_001c7170(&uStack_78);
    FUN_001f9fb0(*(undefined8 *)(lVar3 + 0x298),&fStack_88,&fStack_80,uVar6,0,0);
    if (*(char *)(lVar4 + 0x5fb0) == '\0') {
      return;
    }
    FUN_001dd5a0(0x6706e0);
    return;
  }
  if ((param_1 & 1) == 0) {
    return;
  }
  fVar13 = *(float *)(lVar3 + 0x100);
  fVar11 = *(float *)(lVar3 + 0x220);
  if ((param_1 & 4) == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = *(longlong *)(lVar3 + 0x1a8);
    if (lVar7 != 0) {
      fVar13 = *(float *)(lVar3 + 0x20) + *(float *)(lVar3 + 0x144);
      fVar11 = *(float *)(lVar3 + 0x20) + *(float *)(lVar3 + 0x28);
      FUN_002077f0();
    }
  }
  fStackX_1c = param_2;
  if (param_2 == _DAT_006832b0) {
    fStackX_1c = 0.0;
  }
  fStack_84 = *(float *)(lVar3 + 0x104);
  fStack_7c = fStack_84 + param_2;
  fStackX_18 = 0.0;
  fStack_88 = fVar13;
  fStack_80 = fVar11;
  FUN_001d6540(&fStackX_18,_DAT_00683768);
  lVar9 = _DAT_007ea8c8;
  uVar1 = *(uint *)(_DAT_007ea8c8 + 0x4990);
  uVar2 = *(uint *)(_DAT_007ea8c8 + 0x499c);
  *(undefined4 *)(_DAT_007ea8c8 + 0x49b8) = 0;
  *(ulonglong *)(lVar9 + 0x49c4) = CONCAT44(fStack_84,fStack_88);
  *(ulonglong *)(lVar9 + 0x49cc) = CONCAT44(fStack_7c,fStack_80);
  *(uint *)(lVar9 + 0x49bc) = uVar1 | uVar2;
  lVar8 = *(longlong *)(lVar9 + 0x4048);
  *(float *)(lVar9 + 0x49d4) = fStack_88;
  *(float *)(lVar9 + 0x49d8) = fStack_84;
  *(float *)(lVar9 + 0x49dc) = fStack_80;
  *(float *)(lVar9 + 0x49e0) = fStack_7c;
  *(undefined4 *)(lVar9 + 0x49c0) = 0;
  *(undefined8 *)(lVar9 + 0x4998) = 0;
  if (((fStack_7c < *(float *)(lVar8 + 0x23c) || fStack_7c == *(float *)(lVar8 + 0x23c)) ||
      (*(float *)(lVar8 + 0x244) <= fStack_84)) ||
     ((fStack_80 < *(float *)(lVar8 + 0x238) || fStack_80 == *(float *)(lVar8 + 0x238) ||
      (*(float *)(lVar8 + 0x240) <= fStack_88)))) {
    if (*(char *)(lVar9 + 0x5fb0) == '\0') goto LAB_0020d02c;
    uVar6 = 1;
  }
  else {
    *(undefined4 *)(lVar9 + 0x49c0) = 0x200;
    uVar6 = 0x201;
  }
  cVar5 = FUN_001d4650(&fStack_88,&fStack_80,1);
  if (cVar5 != '\0') {
    *(undefined4 *)(lVar9 + 0x49c0) = uVar6;
  }
  uStack_78 = *(undefined4 *)(lVar9 + 0x3bc4);
  uStack_74 = *(undefined4 *)(lVar9 + 0x3bc8);
  uStack_70 = *(undefined4 *)(lVar9 + 0x3bcc);
  fStack_6c = *(float *)(lVar9 + 0x3bd0) * *(float *)(lVar9 + 0x38f0);
  uVar6 = FUN_001c7170(&uStack_78);
  FUN_001f9fb0(*(undefined8 *)(lVar3 + 0x298),&fStack_88,&fStack_80,uVar6,0,0);
  if (*(char *)(lVar4 + 0x5fb0) != '\0') {
    FUN_001dd5e0(&fStack_88,0x670678,0);
  }
LAB_0020d02c:
  if (lVar7 != 0) {
    FUN_002078b0();
    *(undefined4 *)(lVar7 + 0x1c) = *(undefined4 *)(lVar3 + 0x104);
  }
  return;
}

