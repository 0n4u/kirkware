/* Ghidra decompilation of payload RVA 0x1D6540.
   Recorded boundary 366 bytes; Ghidra body 366 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d6540(float *param_1,float param_2)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar4 = _DAT_007ea8c8;
  lVar2 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if (*(char *)(lVar2 + 0xbb) == '\0') {
    fVar9 = *(float *)(lVar2 + 0x138);
    fVar6 = 0.0;
    if ((0.0 <= param_2) && (0.0 <= fVar9 - param_2)) {
      fVar6 = fVar9 - param_2;
    }
    if (fVar9 <= param_2) {
      fVar9 = param_2;
    }
    lVar5 = 0x10c;
    if (*(char *)(lVar2 + 0x140) == '\0') {
      lVar5 = 0x104;
    }
    fVar7 = *(float *)(lVar2 + 0x100) + *param_1;
    fVar1 = *(float *)(lVar5 + lVar2);
    fVar8 = param_1[1];
    *(float *)(lVar2 + 0x10c) = fVar1;
    *(float *)(lVar2 + 0x108) = fVar7;
    fVar6 = (*(float *)(lVar2 + 0x104) - fVar1) + fVar8 + fVar6;
    fVar8 = *(float *)(lVar2 + 300);
    if (*(float *)(lVar2 + 300) <= fVar6) {
      fVar8 = fVar6;
    }
    *(float *)(lVar2 + 0x100) =
         (float)(int)(*(float *)(lVar2 + 0x144) + *(float *)(lVar2 + 0x20) +
                     *(float *)(lVar2 + 0x148));
    fVar6 = *(float *)(lVar4 + 0x3940);
    fVar3 = *(float *)(lVar2 + 0x118);
    if (*(float *)(lVar2 + 0x118) <= fVar7) {
      fVar3 = fVar7;
    }
    *(float *)(lVar2 + 0x118) = fVar3;
    fVar6 = (float)(int)(fVar8 + fVar1 + fVar6);
    *(float *)(lVar2 + 0x104) = fVar6;
    fVar6 = fVar6 - *(float *)(lVar4 + 0x3940);
    *(float *)(lVar2 + 0x13c) = fVar9;
    *(float *)(lVar2 + 0x134) = fVar8;
    *(undefined4 *)(lVar2 + 300) = 0;
    fVar9 = *(float *)(lVar2 + 0x11c);
    if (*(float *)(lVar2 + 0x11c) <= fVar6) {
      fVar9 = fVar6;
    }
    *(undefined4 *)(lVar2 + 0x138) = 0;
    *(undefined2 *)(lVar2 + 0x140) = 0;
    *(float *)(lVar2 + 0x11c) = fVar9;
    if (*(int *)(lVar2 + 0x1b4) == 0) {
      FUN_001d6870(param_1,_DAT_00683768);
    }
  }
  return;
}

