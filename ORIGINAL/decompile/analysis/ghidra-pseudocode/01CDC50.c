/* Ghidra decompilation of payload RVA 0x1CDC50.
   Recorded boundary 729 bytes; Ghidra body 729 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cdc50(void)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  longlong lVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined8 uStackX_8;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  lVar6 = _DAT_007ea8c8;
  lVar3 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(_DAT_007ea8c8 + 0x3fae) = 1;
  uStackX_8 = *(undefined8 *)(lVar3 + 0x28);
  FUN_001d2910();
  if (*(short *)(lVar3 + 0xc2) != 1) {
    *(undefined1 *)(lVar6 + 0x3fae) = 0;
    *(undefined4 *)(lVar6 + 0x5fe0) = 0xff7fffff;
    return;
  }
  lVar4 = *(longlong *)(lVar6 + 0x4048);
  fVar1 = *(float *)(lVar4 + 0x100);
  fVar2 = *(float *)(lVar4 + 0x104);
  fVar10 = fVar1 + (float)uStackX_8;
  fVar11 = fVar2 + uStackX_8._4_4_;
  fStack_68 = fVar1;
  fStack_64 = fVar2;
  fStack_60 = fVar10;
  fStack_5c = fVar11;
  FUN_001d6540(&uStackX_8,_DAT_00683768);
  lVar8 = _DAT_007ea8c8;
  if (((*(short *)(lVar3 + 0x15c) != 0) || (*(char *)(lVar3 + 0x162) != '\0')) &&
     ((*(uint *)(lVar3 + 0x14) & 0x800000) == 0)) {
    FUN_001d66b0(&fStack_68,*(undefined4 *)(lVar3 + 0x80),0,0);
    FUN_001c8b00(&fStack_68,*(undefined4 *)(lVar3 + 0x80),1);
    if ((*(short *)(lVar3 + 0x15c) == 0) && (lVar3 == *(longlong *)(lVar6 + 0x4b18))) {
      fStack_58 = fStack_68 - _DAT_00683360;
      fStack_50 = fStack_60 + _DAT_00683360;
      fStack_54 = fStack_64 - _DAT_00683360;
      fStack_4c = fStack_5c + _DAT_00683360;
      FUN_001c8b00(&fStack_58,*(undefined4 *)(lVar6 + 0x4b20),2);
    }
    goto LAB_001cdeb4;
  }
  *(uint *)(_DAT_007ea8c8 + 0x49bc) =
       *(uint *)(_DAT_007ea8c8 + 0x4990) | *(uint *)(_DAT_007ea8c8 + 0x499c);
  lVar5 = *(longlong *)(lVar8 + 0x4048);
  *(undefined4 *)(lVar8 + 0x49b8) = 0;
  *(float *)(lVar8 + 0x49c4) = fStack_68;
  *(float *)(lVar8 + 0x49c8) = fStack_64;
  *(float *)(lVar8 + 0x49cc) = fStack_60;
  *(float *)(lVar8 + 0x49d0) = fStack_5c;
  *(undefined4 *)(lVar8 + 0x49c0) = 0;
  *(float *)(lVar8 + 0x49d4) = fStack_68;
  *(float *)(lVar8 + 0x49d8) = fStack_64;
  *(float *)(lVar8 + 0x49dc) = fStack_60;
  *(float *)(lVar8 + 0x49e0) = fStack_5c;
  *(undefined8 *)(lVar8 + 0x4998) = 0;
  if (((fVar11 < *(float *)(lVar5 + 0x23c) || fVar11 == *(float *)(lVar5 + 0x23c)) ||
      (*(float *)(lVar5 + 0x244) <= fVar2)) ||
     ((fVar10 < *(float *)(lVar5 + 0x238) || fVar10 == *(float *)(lVar5 + 0x238) ||
      (*(float *)(lVar5 + 0x240) <= fVar1)))) {
    if (*(char *)(lVar8 + 0x5fb0) != '\0') {
      uVar9 = 1;
      goto LAB_001cde80;
    }
  }
  else {
    *(undefined4 *)(lVar8 + 0x49c0) = 0x200;
    uVar9 = 0x201;
LAB_001cde80:
    cVar7 = FUN_001d4650(&fStack_68,&fStack_60,1);
    if (cVar7 != '\0') {
      *(undefined4 *)(lVar8 + 0x49c0) = uVar9;
    }
  }
  if ((*(uint *)(lVar3 + 0x14) & 0x800000) != 0) {
    *(ushort *)(lVar4 + 0x15e) = *(ushort *)(lVar4 + 0x15e) | *(ushort *)(lVar3 + 0x15e);
  }
LAB_001cdeb4:
  *(undefined1 *)(lVar6 + 0x3fae) = 0;
  *(undefined4 *)(lVar6 + 0x5fe0) = 0xff7fffff;
  if (*(longlong *)(lVar6 + 0x4050) != lVar3) {
    return;
  }
  *(uint *)(lVar6 + 0x49c0) = *(uint *)(lVar6 + 0x49c0) | 0x80;
  return;
}

