/* Ghidra decompilation of payload RVA 0x1CE920.
   Recorded boundary 535 bytes; Ghidra body 535 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_001ce920(undefined8 *param_1,longlong param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStackX_10;
  float fStackX_14;
  float fStackX_18;
  float fStackX_1c;
  
  lVar3 = _DAT_007ea8c8;
  fVar13 = *(float *)(param_2 + 0x50) + *(float *)(param_2 + 0x50);
  fVar15 = *(float *)(param_2 + 0x54) + *(float *)(param_2 + 0x54);
  fVar12 = (*(float *)(param_2 + 0x68) + *(float *)(param_2 + 0x60)) - *(float *)(param_2 + 0xac);
  fVar14 = (*(float *)(param_2 + 0x6c) + *(float *)(param_2 + 100)) - *(float *)(param_2 + 0xb0);
  fVar7 = fVar13 + *param_3 + fVar12;
  fVar8 = fVar15 + param_3[1] + fVar14;
  if ((*(uint *)(param_2 + 0x14) >> 0x19 & 1) == 0) {
    fVar10 = *(float *)(_DAT_007ea8c8 + 0x3908);
    fVar11 = *(float *)(_DAT_007ea8c8 + 0x390c);
    if ((*(uint *)(param_2 + 0x14) & 0x14000000) != 0) {
      if (_DAT_00683460 <= fVar10) {
        fVar10 = _DAT_00683460;
      }
      if (_DAT_00683460 <= fVar11) {
        fVar11 = _DAT_00683460;
      }
    }
    fVar5 = *(float *)(**(longlong **)(_DAT_007ea8c8 + 0x4b10) + 0x20) -
            (*(float *)(_DAT_007ea8c8 + 0x39c0) + *(float *)(_DAT_007ea8c8 + 0x39c0));
    fVar9 = fVar11;
    if (fVar11 <= fVar5) {
      fVar9 = fVar5;
    }
    fVar6 = *(float *)(**(longlong **)(_DAT_007ea8c8 + 0x4b10) + 0x1c) -
            (*(float *)(_DAT_007ea8c8 + 0x39bc) + *(float *)(_DAT_007ea8c8 + 0x39bc));
    fVar5 = fVar10;
    if (fVar10 <= fVar6) {
      fVar5 = fVar6;
    }
    if ((fVar11 <= fVar8) && (fVar11 = fVar9, fVar8 <= fVar9)) {
      fVar11 = fVar8;
    }
    if ((fVar10 <= fVar7) && (fVar10 = fVar5, fVar7 <= fVar5)) {
      fVar10 = fVar7;
    }
    fStackX_10 = fVar10;
    fStackX_14 = fVar11;
    FUN_001ce590(&fStackX_18,fVar5,&fStackX_10);
    if (((((fStackX_18 - fVar13) - fVar12 < *param_3) &&
         (uVar4 = *(uint *)(param_2 + 0x14), (uVar4 & 8) == 0)) && ((uVar4 >> 0xb & 1) != 0)) ||
       (uVar4 = *(uint *)(param_2 + 0x14), (uVar4 >> 0xf & 1) != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((((fStackX_1c - fVar15) - fVar14 < param_3[1]) && ((uVar4 & 8) == 0)) ||
       ((uVar4 >> 0xe & 1) != 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar1) {
      fVar11 = fVar11 + *(float *)(lVar3 + 0x3964);
    }
    if (bVar2) {
      fVar10 = fVar10 + *(float *)(lVar3 + 0x3964);
    }
    *param_1 = CONCAT44(fVar11,fVar10);
  }
  else {
    *param_1 = CONCAT44(fVar8,fVar7);
  }
  return param_1;
}

