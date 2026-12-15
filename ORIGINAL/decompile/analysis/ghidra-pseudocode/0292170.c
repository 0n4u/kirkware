/* Ghidra decompilation of payload RVA 0x292170.
   Recorded boundary 409 bytes; Ghidra body 409 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00292170(float *param_1)

{
  longlong lVar1;
  longlong lVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar1 = _DAT_007ea8c8;
  fVar6 = _DAT_006837e8;
  fVar8 = _DAT_00683744;
  lVar5 = (longlong)_DAT_007ea8e8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x4048) + 0x298);
  lVar4 = (longlong)*(int *)(lVar1 + 0x20);
  fVar7 = fVar6;
  fVar9 = fVar8;
  if (lVar5 < lVar4) {
    lVar1 = *(longlong *)(lVar1 + 0x28);
    if (3 < lVar4 - lVar5) {
      pfVar3 = (float *)(lVar1 + (lVar5 * 5 + 0xb) * 4);
      lVar2 = ((lVar4 - lVar5) - 4U >> 2) + 1;
      lVar5 = lVar5 + lVar2 * 4;
      do {
        if (pfVar3[-10] <= fVar9) {
          fVar9 = pfVar3[-10];
        }
        if (pfVar3[-0xb] <= fVar8) {
          fVar8 = pfVar3[-0xb];
        }
        if (fVar7 <= pfVar3[-10]) {
          fVar7 = pfVar3[-10];
        }
        if (fVar6 <= pfVar3[-0xb]) {
          fVar6 = pfVar3[-0xb];
        }
        if (pfVar3[-5] <= fVar9) {
          fVar9 = pfVar3[-5];
        }
        if (pfVar3[-6] <= fVar8) {
          fVar8 = pfVar3[-6];
        }
        if (fVar7 <= pfVar3[-5]) {
          fVar7 = pfVar3[-5];
        }
        if (fVar6 <= pfVar3[-6]) {
          fVar6 = pfVar3[-6];
        }
        if (*pfVar3 <= fVar9) {
          fVar9 = *pfVar3;
        }
        if (pfVar3[-1] <= fVar8) {
          fVar8 = pfVar3[-1];
        }
        if (fVar7 <= *pfVar3) {
          fVar7 = *pfVar3;
        }
        if (fVar6 <= pfVar3[-1]) {
          fVar6 = pfVar3[-1];
        }
        if (pfVar3[5] <= fVar9) {
          fVar9 = pfVar3[5];
        }
        if (pfVar3[4] <= fVar8) {
          fVar8 = pfVar3[4];
        }
        if (fVar7 <= pfVar3[5]) {
          fVar7 = pfVar3[5];
        }
        if (fVar6 <= pfVar3[4]) {
          fVar6 = pfVar3[4];
        }
        pfVar3 = pfVar3 + 0x14;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
      if (lVar4 <= lVar5) goto LAB_002922c3;
    }
    lVar4 = lVar4 - lVar5;
    pfVar3 = (float *)(lVar1 + lVar5 * 0x14);
    do {
      if (pfVar3[1] <= fVar9) {
        fVar9 = pfVar3[1];
      }
      if (*pfVar3 <= fVar8) {
        fVar8 = *pfVar3;
      }
      if (fVar7 <= pfVar3[1]) {
        fVar7 = pfVar3[1];
      }
      if (fVar6 <= *pfVar3) {
        fVar6 = *pfVar3;
      }
      pfVar3 = pfVar3 + 5;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
LAB_002922c3:
  fVar7 = (fVar7 + fVar9) * _DAT_00683220;
  *param_1 = (fVar6 + fVar8) * _DAT_00683220;
  param_1[1] = fVar7;
  return param_1;
}

