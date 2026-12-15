/* Ghidra decompilation of payload RVA 0x226130.
   Recorded boundary 851 bytes; Ghidra body 851 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00226130(undefined8 param_1,double param_2,double param_3,double param_4,char param_5,
                      float param_6,float param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar6 = uRam0000000000684074;
  uVar5 = _DAT_00684070;
  fVar4 = _DAT_006832b0;
  uVar12 = SUB84(param_3,0);
  if (param_3 == param_4) {
    return 0;
  }
  if (param_4 <= param_3) {
    dVar7 = param_4;
    dVar8 = param_3;
    if (param_2 < param_4) goto LAB_00226172;
  }
  else {
    dVar7 = param_3;
    dVar8 = param_4;
    if (param_2 < param_3) goto LAB_00226172;
  }
  dVar7 = dVar8;
  if (param_2 <= dVar8) {
    dVar7 = param_2;
  }
LAB_00226172:
  if (param_5 != '\0') {
    dVar8 = param_4;
    uVar13 = (uint)((ulonglong)param_3 >> 0x20);
    if (param_4 < param_3) {
      uVar12 = SUB84(param_4,0);
      dVar8 = param_3;
      uVar13 = (uint)((ulonglong)param_4 >> 0x20);
    }
    dVar2 = (double)CONCAT44(uVar13,uVar12);
    fVar9 = (float)((uint)param_6 ^ _DAT_00684080);
    dVar3 = (double)param_6;
    if ((double)CONCAT44(uVar13 & uRam0000000000684064,uVar12 & _DAT_00684060) < dVar3) {
      if (0.0 < (double)CONCAT44(uVar13,uVar12) || (double)CONCAT44(uVar13,uVar12) == 0.0) {
        dVar2 = (double)param_6;
      }
      else {
        dVar2 = (double)fVar9;
      }
    }
    dVar1 = dVar8;
    if ((double)CONCAT44((uint)((ulonglong)dVar8 >> 0x20) & uRam0000000000684064,
                         SUB84(dVar8,0) & _DAT_00684060) < dVar3) {
      if (dVar8 < 0.0) {
        param_6 = fVar9;
      }
      dVar1 = (double)param_6;
    }
    if (((double)CONCAT44(uVar13,uVar12) != 0.0) || (0.0 <= dVar8)) {
      if ((dVar8 == 0.0) &&
         ((double)CONCAT44(uVar13,uVar12) <= 0.0 && (double)CONCAT44(uVar13,uVar12) != 0.0)) {
        dVar1 = (double)fVar9;
      }
    }
    else {
      dVar2 = (double)fVar9;
    }
    uVar14 = (uint)((ulonglong)dVar2 >> 0x20);
    if (dVar2 < dVar7) {
      if (dVar7 < dVar1) {
        uVar10 = (uint)((ulonglong)dVar7 >> 0x20);
        if (0.0 <= (double)CONCAT44(uVar13,uVar12) * dVar8) {
          if (((double)CONCAT44(uVar13,uVar12) <= 0.0 && (double)CONCAT44(uVar13,uVar12) != 0.0) ||
             (dVar8 < 0.0)) {
            uVar12 = SUB84(dVar1,0) ^ _DAT_00684070;
            uVar13 = (uint)((ulonglong)dVar1 >> 0x20) ^ uRam0000000000684074;
            dVar7 = (double)FUN_005677a0((double)CONCAT44(uVar10 ^ uRam0000000000684074,
                                                          SUB84(dVar7,0) ^ _DAT_00684070) /
                                         (double)CONCAT44(uVar13,uVar12));
            dVar8 = (double)FUN_005677a0((double)CONCAT44(uVar14 ^ uVar6,SUB84(dVar2,0) ^ uVar5) /
                                         (double)CONCAT44(uVar13,uVar12));
            fVar9 = fVar4 - (float)(dVar7 / dVar8);
            uVar11 = 0;
          }
          else {
            dVar7 = (double)FUN_005677a0(dVar7 / dVar2);
            dVar8 = (double)FUN_005677a0(dVar1 / dVar2);
            fVar9 = (float)(dVar7 / dVar8);
            uVar11 = 0;
          }
        }
        else {
          fVar9 = (float)((uint)(float)(double)CONCAT44(uVar13,uVar12) ^ _DAT_00684080) /
                  ((float)dVar8 - (float)(double)CONCAT44(uVar13,uVar12));
          uVar11 = uRam0000000000684084;
          if (param_2 != 0.0) {
            if (0.0 <= param_2) {
              dVar7 = (double)FUN_005677a0(dVar7 / dVar3);
              dVar8 = (double)FUN_005677a0(dVar1 / dVar3);
              fVar9 = (float)(dVar7 / dVar8) * (fVar4 - (fVar9 + param_7)) + fVar9 + param_7;
              uVar11 = 0;
            }
            else {
              dVar7 = (double)FUN_005677a0((double)CONCAT44(uVar10 ^ uRam0000000000684074,
                                                            SUB84(dVar7,0) ^ _DAT_00684070) / dVar3)
              ;
              dVar8 = (double)FUN_005677a0((double)CONCAT44(uVar14 ^ uRam0000000000684074,
                                                            SUB84(dVar2,0) ^ _DAT_00684070) / dVar3)
              ;
              fVar9 = (fVar4 - (float)(dVar7 / dVar8)) * (fVar9 - param_7);
              uVar11 = 0;
            }
          }
        }
      }
      else {
        fVar9 = _DAT_006832b0;
        uVar11 = 0;
      }
    }
    else {
      fVar9 = 0.0;
      uVar11 = 0;
    }
    if (param_4 < param_3) {
      fVar9 = fVar4 - fVar9;
      uVar11 = 0;
    }
    return CONCAT44(uVar11,fVar9);
  }
  return (ulonglong)(uint)(float)((dVar7 - param_3) / (param_4 - param_3));
}

