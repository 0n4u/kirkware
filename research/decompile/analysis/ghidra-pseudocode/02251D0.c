/* Ghidra decompilation of payload RVA 0x2251D0.
   Recorded boundary 1074 bytes; Ghidra body 1074 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_002251d0(undefined8 param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                  char param_5,float param_6,float param_7)

{
  ulonglong uVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  float fVar7;
  double dVar8;
  uint uVar12;
  double dVar9;
  double dVar10;
  double dVar11;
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
    uVar5 = param_3;
    if ((param_3 <= param_2) && (uVar5 = param_2, param_4 < param_2)) {
      uVar5 = param_4;
    }
  }
  else {
    uVar5 = param_4;
    if ((param_4 <= param_2) && (uVar5 = param_2, param_3 < param_2)) {
      uVar5 = param_3;
    }
  }
  if (param_5 != '\0') {
    uVar6 = param_3;
    uVar1 = param_4;
    if (param_3 <= param_4) {
      uVar6 = param_4;
      uVar1 = param_3;
    }
    dVar11 = (double)param_6;
    dVar10 = (double)uVar1;
    fVar13 = (float)((uint)param_6 ^ _DAT_00684080);
    fVar14 = (float)uVar1;
    if ((double)CONCAT44((uint)((ulonglong)dVar10 >> 0x20) & uRam0000000000684064,
                         SUB84(dVar10,0) & _DAT_00684060) < dVar11) {
      fVar7 = param_6;
      if (fVar14 < 0.0) {
        fVar7 = fVar13;
      }
      dVar10 = (double)fVar7;
    }
    dVar9 = (double)uVar6;
    fVar7 = (float)uVar6;
    if ((double)CONCAT44((uint)((ulonglong)dVar9 >> 0x20) & uRam0000000000684064,
                         SUB84(dVar9,0) & _DAT_00684060) < dVar11) {
      if (fVar7 < 0.0) {
        param_6 = fVar13;
      }
      dVar9 = (double)param_6;
    }
    if ((fVar14 != 0.0) || (0.0 <= fVar7)) {
      if ((fVar7 == 0.0) && (fVar14 < 0.0)) {
        dVar9 = (double)fVar13;
      }
    }
    else {
      dVar10 = (double)fVar13;
    }
    uVar17 = (uint)((ulonglong)dVar10 >> 0x20);
    dVar8 = (double)uVar5;
    fVar13 = 0.0;
    if ((dVar10 < dVar8) && (fVar13 = _DAT_006832b0, dVar8 < dVar9)) {
      uVar12 = (uint)((ulonglong)dVar8 >> 0x20);
      if (0.0 <= (float)(uVar6 * uVar1)) {
        if ((fVar14 < 0.0) || (fVar7 < 0.0)) {
          uVar15 = SUB84(dVar9,0) ^ _DAT_00684070;
          uVar16 = (uint)((ulonglong)dVar9 >> 0x20) ^ uRam0000000000684074;
          dVar11 = (double)FUN_005677a0((double)CONCAT44(uVar12 ^ uRam0000000000684074,
                                                         SUB84(dVar8,0) ^ _DAT_00684070) /
                                        (double)CONCAT44(uVar16,uVar15));
          dVar10 = (double)FUN_005677a0((double)CONCAT44(uVar17 ^ uVar4,SUB84(dVar10,0) ^ uVar3) /
                                        (double)CONCAT44(uVar16,uVar15));
          fVar13 = fVar2 - (float)(dVar11 / dVar10);
        }
        else {
          dVar11 = (double)FUN_005677a0(dVar8 / dVar10);
          dVar10 = (double)FUN_005677a0(dVar9 / dVar10);
          fVar13 = (float)(dVar11 / dVar10);
        }
      }
      else {
        fVar13 = (float)((uint)fVar14 ^ _DAT_00684080) / (fVar7 - fVar14);
        if ((float)param_2 != 0.0) {
          if (0.0 <= (float)param_2) {
            dVar10 = (double)FUN_005677a0(dVar8 / dVar11);
            dVar11 = (double)FUN_005677a0(dVar9 / dVar11);
            fVar13 = (float)(dVar10 / dVar11) * (fVar2 - (fVar13 + param_7)) + fVar13 + param_7;
          }
          else {
            dVar9 = (double)FUN_005677a0((double)CONCAT44(uVar12 ^ uRam0000000000684074,
                                                          SUB84(dVar8,0) ^ _DAT_00684070) / dVar11);
            dVar10 = (double)FUN_005677a0((double)CONCAT44(uVar17 ^ uRam0000000000684074,
                                                           SUB84(dVar10,0) ^ _DAT_00684070) / dVar11
                                         );
            fVar13 = (fVar2 - (float)(dVar9 / dVar10)) * (fVar13 - param_7);
          }
        }
      }
    }
    if (param_4 < param_3) {
      return fVar2 - fVar13;
    }
    return fVar13;
  }
  return (float)((double)(longlong)(uVar5 - param_3) / (double)(longlong)(param_4 - param_3));
}

