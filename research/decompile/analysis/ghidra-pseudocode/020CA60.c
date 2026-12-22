/* Ghidra decompilation of payload RVA 0x20CA60.
   Recorded boundary 363 bytes; Ghidra body 363 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0020ca60(float *param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  lVar3 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar3 + 0x4048);
  if (*(char *)(lVar3 + 0xbb) == '\0') {
    fVar1 = *(float *)(lVar3 + 0x100);
    fVar2 = *(float *)(lVar3 + 0x104);
    fVar8 = fVar1 + *param_1;
    fVar7 = fVar2 + param_1[1];
    FUN_001d6540(param_1,_DAT_00683768);
    lVar5 = _DAT_007ea8c8;
    *(uint *)(_DAT_007ea8c8 + 0x49bc) =
         *(uint *)(_DAT_007ea8c8 + 0x4990) | *(uint *)(_DAT_007ea8c8 + 0x499c);
    lVar3 = *(longlong *)(lVar5 + 0x4048);
    *(undefined4 *)(lVar5 + 0x49b8) = 0;
    *(float *)(lVar5 + 0x49c4) = fVar1;
    *(float *)(lVar5 + 0x49c8) = fVar2;
    *(float *)(lVar5 + 0x49cc) = fVar8;
    *(float *)(lVar5 + 0x49d0) = fVar7;
    *(undefined4 *)(lVar5 + 0x49c0) = 0;
    *(float *)(lVar5 + 0x49d4) = fVar1;
    *(float *)(lVar5 + 0x49d8) = fVar2;
    *(float *)(lVar5 + 0x49dc) = fVar8;
    *(float *)(lVar5 + 0x49e0) = fVar7;
    *(undefined8 *)(lVar5 + 0x4998) = 0;
    if ((((fVar7 < *(float *)(lVar3 + 0x23c) || fVar7 == *(float *)(lVar3 + 0x23c)) ||
         (*(float *)(lVar3 + 0x244) <= fVar2)) ||
        (fVar8 < *(float *)(lVar3 + 0x238) || fVar8 == *(float *)(lVar3 + 0x238))) ||
       (*(float *)(lVar3 + 0x240) <= fVar1)) {
      if (*(char *)(lVar5 + 0x5fb0) == '\0') {
        return;
      }
      uVar6 = 1;
    }
    else {
      *(undefined4 *)(lVar5 + 0x49c0) = 0x200;
      uVar6 = 0x201;
    }
    fStack_58 = fVar1;
    fStack_54 = fVar2;
    fStack_50 = fVar8;
    fStack_4c = fVar7;
    cVar4 = FUN_001d4650(&fStack_58,&fStack_50,1);
    if (cVar4 != '\0') {
      *(undefined4 *)(lVar5 + 0x49c0) = uVar6;
    }
  }
  return;
}

