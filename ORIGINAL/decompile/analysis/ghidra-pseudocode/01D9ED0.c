/* Ghidra decompilation of payload RVA 0x1D9ED0.
   Recorded boundary 550 bytes; Ghidra body 550 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_001d9ed0(float *param_1)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStackX_10;
  float fStackX_14;
  
  lVar3 = *(longlong *)(_DAT_007ea8c8 + 0x4b18);
  if (((*(char *)(_DAT_007ea8c8 + 0x4b62) == '\0') && (*(char *)(_DAT_007ea8c8 + 0x4b63) != '\0'))
     && (lVar3 != 0)) {
    lVar2 = (longlong)*(int *)(_DAT_007ea8c8 + 0x4b50);
    fVar8 = *(float *)(lVar3 + 0x110) + *(float *)(lVar3 + 0x3a8 + lVar2 * 0x10);
    fVar6 = *(float *)(lVar3 + 0x110) + *(float *)(lVar3 + 0x3b0 + lVar2 * 0x10);
    fVar9 = *(float *)(lVar3 + 0x114) + *(float *)(lVar3 + 0x3ac + lVar2 * 0x10);
    fVar7 = *(float *)(lVar3 + 0x114) + *(float *)(lVar3 + 0x3b4 + lVar2 * 0x10);
    lVar2 = _DAT_007ea8c8;
    if ((*(int *)(lVar3 + 0x260) != *(int *)(_DAT_007ea8c8 + 0x3fa0)) &&
       ((*(float *)(lVar3 + 0x94) != _DAT_00683744 || (*(float *)(lVar3 + 0x98) != _DAT_00683744))))
    {
      FUN_001d7560(&fStackX_10);
      fStackX_10 = *(float *)(lVar3 + 0x84) - fStackX_10;
      fStackX_14 = *(float *)(lVar3 + 0x88) - fStackX_14;
      fVar6 = fStackX_10 + fVar6;
      fVar8 = fStackX_10 + fVar8;
      fVar9 = fStackX_14 + fVar9;
      fVar7 = fStackX_14 + fVar7;
    }
    fVar4 = *(float *)(lVar2 + 0x392c) * _DAT_00683460;
    lVar3 = **(longlong **)(lVar2 + 0x4b10);
    fVar5 = *(float *)(lVar2 + 0x3930);
    if (fVar7 - fVar9 <= *(float *)(lVar2 + 0x3930)) {
      fVar5 = fVar7 - fVar9;
    }
    if (fVar6 - fVar8 <= fVar4) {
      fVar4 = fVar6 - fVar8;
    }
    fVar6 = *(float *)(lVar3 + 4);
    fVar7 = fVar7 - fVar5;
    fVar9 = *(float *)(lVar3 + 8);
    fVar4 = fVar4 + fVar8;
    fVar8 = fVar9 + *(float *)(lVar3 + 0x10);
    fVar5 = fVar6 + *(float *)(lVar3 + 0xc);
    if ((fVar9 <= fVar7) && (fVar9 = fVar8, fVar7 <= fVar8)) {
      fVar9 = fVar7;
    }
    if ((fVar6 <= fVar4) && (fVar6 = fVar5, fVar4 <= fVar5)) {
      fVar6 = fVar4;
    }
    param_1[1] = (float)(int)fVar9;
    *param_1 = (float)(int)fVar6;
    return param_1;
  }
  if ((*(float *)(_DAT_007ea8c8 + 0xe48) < _DAT_006837e0) ||
     (*(float *)(_DAT_007ea8c8 + 0xe4c) < _DAT_006837e0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  lVar3 = 0xe48;
  if (!bVar1) {
    lVar3 = 0x4ec0;
  }
  fVar7 = *(float *)(lVar3 + _DAT_007ea8c8) + _DAT_006832b0;
  param_1[1] = *(float *)(lVar3 + 4 + _DAT_007ea8c8);
  *param_1 = fVar7;
  return param_1;
}

