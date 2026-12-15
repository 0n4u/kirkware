/* Ghidra decompilation of payload RVA 0x224AD0.
   Recorded boundary 880 bytes; Ghidra body 880 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_00224ad0(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4,
                  char param_5,float param_6,float param_7)

{
  longlong lVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  double dVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  uVar4 = uRam0000000000684074;
  uVar3 = _DAT_00684070;
  fVar2 = _DAT_006832b0;
  if (param_3 == param_4) {
    return 0.0;
  }
  if (param_3 < param_4) {
    lVar5 = param_3;
    if ((param_3 <= param_2) && (lVar5 = param_2, param_4 < param_2)) {
      lVar5 = param_4;
    }
  }
  else {
    lVar5 = param_4;
    if ((param_4 <= param_2) && (lVar5 = param_2, param_3 < param_2)) {
      lVar5 = param_3;
    }
  }
  if (param_5 == '\0') {
    return (float)((double)(lVar5 - param_3) / (double)(param_4 - param_3));
  }
  lVar6 = param_3;
  lVar1 = param_4;
  if (param_3 <= param_4) {
    lVar6 = param_4;
    lVar1 = param_3;
  }
  fVar10 = (float)((uint)param_6 ^ _DAT_00684080);
  dVar8 = (double)lVar1;
  dVar9 = (double)param_6;
  fVar14 = (float)lVar1;
  if ((double)CONCAT44((uint)((ulonglong)dVar8 >> 0x20) & uRam0000000000684064,
                       SUB84(dVar8,0) & _DAT_00684060) < dVar9) {
    fVar13 = param_6;
    if (fVar14 < 0.0) {
      fVar13 = fVar10;
    }
    dVar8 = (double)fVar13;
  }
  dVar7 = (double)lVar6;
  fVar13 = (float)lVar6;
  if ((double)CONCAT44((uint)((ulonglong)dVar7 >> 0x20) & uRam0000000000684064,
                       SUB84(dVar7,0) & _DAT_00684060) < dVar9) {
    if (fVar13 < 0.0) {
      param_6 = fVar10;
    }
    dVar7 = (double)param_6;
  }
  if ((fVar14 != 0.0) || (0.0 <= fVar13)) {
    if ((fVar13 == 0.0) && (fVar14 < 0.0)) {
      dVar7 = (double)fVar10;
    }
  }
  else {
    dVar8 = (double)fVar10;
  }
  uVar17 = (uint)((ulonglong)dVar8 >> 0x20);
  dVar11 = (double)lVar5;
  fVar10 = 0.0;
  if ((dVar8 < dVar11) && (fVar10 = _DAT_006832b0, dVar11 < dVar7)) {
    uVar12 = (uint)((ulonglong)dVar11 >> 0x20);
    if (0.0 <= (float)(lVar6 * lVar1)) {
      if ((fVar14 < 0.0) || (fVar13 < 0.0)) {
        uVar15 = SUB84(dVar7,0) ^ _DAT_00684070;
        uVar16 = (uint)((ulonglong)dVar7 >> 0x20) ^ uRam0000000000684074;
        dVar9 = (double)FUN_005677a0((double)CONCAT44(uVar12 ^ uRam0000000000684074,
                                                      SUB84(dVar11,0) ^ _DAT_00684070) /
                                     (double)CONCAT44(uVar16,uVar15));
        dVar8 = (double)FUN_005677a0((double)CONCAT44(uVar17 ^ uVar4,SUB84(dVar8,0) ^ uVar3) /
                                     (double)CONCAT44(uVar16,uVar15));
        fVar10 = fVar2 - (float)(dVar9 / dVar8);
      }
      else {
        dVar9 = (double)FUN_005677a0(dVar11 / dVar8);
        dVar8 = (double)FUN_005677a0(dVar7 / dVar8);
        fVar10 = (float)(dVar9 / dVar8);
      }
    }
    else {
      fVar10 = (float)((uint)fVar14 ^ _DAT_00684080) / (fVar13 - fVar14);
      if ((float)param_2 != 0.0) {
        if (0.0 <= (float)param_2) {
          dVar8 = (double)FUN_005677a0(dVar11 / dVar9);
          dVar9 = (double)FUN_005677a0(dVar7 / dVar9);
          fVar10 = (float)(dVar8 / dVar9) * (fVar2 - (fVar10 + param_7)) + fVar10 + param_7;
        }
        else {
          dVar7 = (double)FUN_005677a0((double)CONCAT44(uVar12 ^ uRam0000000000684074,
                                                        SUB84(dVar11,0) ^ _DAT_00684070) / dVar9);
          dVar8 = (double)FUN_005677a0((double)CONCAT44(uVar17 ^ uRam0000000000684074,
                                                        SUB84(dVar8,0) ^ _DAT_00684070) / dVar9);
          fVar10 = (fVar2 - (float)(dVar7 / dVar8)) * (fVar10 - param_7);
        }
      }
    }
  }
  if (param_3 <= param_4) {
    return fVar10;
  }
  return fVar2 - fVar10;
}

