/* Ghidra decompilation of payload RVA 0x1CAA90.
   Recorded boundary 441 bytes; Ghidra body 441 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_001caa90(longlong param_1,longlong param_2,undefined8 param_3)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar5 = _DAT_007ea8c8;
  lVar12 = *(longlong *)(param_1 + 0x38 + param_2 * 8);
  if (lVar12 == 0) {
    lVar7 = FUN_004cb000(200);
    lVar6 = _DAT_007ea8c8;
    lVar12 = 0;
    if (_DAT_007ea8c8 != 0) {
      piVar1 = (int *)(_DAT_007ea8c8 + 0x3fa0);
      piVar11 = (int *)(_DAT_007ea8c8 + 0x6074 + (longlong)*(short *)(_DAT_007ea8c8 + 0x6070) * 8);
      if (*piVar11 != *piVar1) {
        iVar9 = *(short *)(_DAT_007ea8c8 + 0x6070) + 1;
        sVar8 = (short)iVar9 +
                ((short)(iVar9 / 6) + (short)(iVar9 >> 0x1f) +
                (short)(((longlong)iVar9 / 6 + ((longlong)iVar9 >> 0x3f) & 0xffffffffU) >> 0x1f)) *
                -6;
        *(short *)(_DAT_007ea8c8 + 0x6070) = sVar8;
        piVar11 = (int *)(lVar6 + 0x6074 + (longlong)sVar8 * 8);
        *piVar11 = *piVar1;
        piVar11[1] = 0;
      }
      *(short *)(piVar11 + 1) = (short)piVar11[1] + 1;
      piVar1 = (int *)(lVar6 + 0x6068);
      *piVar1 = *piVar1 + 1;
    }
    if (lVar7 != 0) {
      FUN_0056b110(lVar7,0,200);
      *(longlong *)(lVar7 + 0x38) = lVar5 + 0x3d88;
      lVar12 = lVar7;
    }
    *(undefined8 *)(lVar12 + 0x40) = param_3;
    *(longlong *)(param_1 + 0x38 + param_2 * 8) = lVar12;
  }
  if (*(int *)(param_1 + 0x30 + param_2 * 4) != *(int *)(lVar5 + 0x3fa0)) {
    FUN_001f7150(lVar12);
    FUN_001f77d0(lVar12,*(undefined8 *)(*(longlong *)(lVar5 + 0x38) + 8));
    fVar3 = *(float *)(param_1 + 4);
    fVar4 = *(float *)(param_1 + 8);
    fVar13 = fVar3 + *(float *)(param_1 + 0xc);
    iVar9 = *(int *)(lVar12 + 0x5c);
    fVar14 = fVar3;
    if (fVar3 <= fVar13) {
      fVar14 = fVar13;
    }
    fVar15 = fVar4 + *(float *)(param_1 + 0x10);
    fVar13 = fVar4;
    if (fVar4 <= fVar15) {
      fVar13 = fVar15;
    }
    if (*(int *)(lVar12 + 0x58) == iVar9) {
      iVar10 = *(int *)(lVar12 + 0x58) + 1;
      if (iVar9 == 0) {
        iVar9 = 8;
      }
      else {
        iVar9 = iVar9 / 2 + iVar9;
      }
      if (iVar10 < iVar9) {
        iVar10 = iVar9;
      }
      FUN_001dfca0(lVar12 + 0x58,iVar10);
    }
    pfVar2 = (float *)(*(longlong *)(lVar12 + 0x60) + (longlong)*(int *)(lVar12 + 0x58) * 0x10);
    *pfVar2 = fVar3;
    pfVar2[1] = fVar4;
    pfVar2[2] = fVar14;
    pfVar2[3] = fVar13;
    *(int *)(lVar12 + 0x58) = *(int *)(lVar12 + 0x58) + 1;
    *(float *)(lVar12 + 0x88) = fVar3;
    *(float *)(lVar12 + 0x8c) = fVar4;
    *(float *)(lVar12 + 0x90) = fVar14;
    *(float *)(lVar12 + 0x94) = fVar13;
    FUN_001f7450(lVar12);
    *(undefined4 *)(param_1 + 0x30 + param_2 * 4) = *(undefined4 *)(lVar5 + 0x3fa0);
  }
  return lVar12;
}

