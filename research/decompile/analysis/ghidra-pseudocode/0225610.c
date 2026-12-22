/* Ghidra decompilation of payload RVA 0x225610.
   Recorded boundary 1018 bytes; Ghidra body 1018 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00225610(int param_1,float param_2,ulonglong param_3,ulonglong param_4,char param_5,
                      float param_6,float param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  
  uVar5 = uRam0000000000684074;
  uVar4 = _DAT_00684070;
  if ((param_2 <= 0.0) || (param_3 == param_4)) {
    return param_3;
  }
  if (_DAT_006832b0 <= param_2) {
    return param_4;
  }
  uVar7 = 0;
  if (param_5 == '\0') {
    if (param_1 - 8U < 2) {
      fVar9 = (float)(param_4 - param_3) * param_2 + (float)param_3;
      lVar6 = 0;
      if ((_DAT_00683740 <= fVar9) && (fVar9 = fVar9 - _DAT_00683740, fVar9 < _DAT_00683740)) {
        lVar6 = -0x8000000000000000;
      }
      uVar7 = (longlong)fVar9 + lVar6;
    }
    else if (param_2 < _DAT_006832b0) {
      dVar8 = _DAT_00683330;
      if (param_4 < param_3) {
        dVar8 = _DAT_00683770;
      }
      uVar7 = (longlong)((double)((float)(longlong)(param_4 - param_3) * param_2) + dVar8) + param_3
      ;
    }
  }
  else {
    dVar2 = (double)param_6;
    dVar8 = (double)param_3;
    fVar14 = (float)((uint)param_6 ^ _DAT_00684080);
    fVar9 = (float)param_3;
    if ((double)CONCAT44((uint)((ulonglong)dVar8 >> 0x20) & uRam0000000000684064,
                         SUB84(dVar8,0) & _DAT_00684060) < dVar2) {
      fVar10 = param_6;
      if (fVar9 < 0.0) {
        fVar10 = fVar14;
      }
      dVar8 = (double)fVar10;
    }
    dVar1 = (double)param_4;
    fVar10 = (float)param_4;
    if ((double)CONCAT44((uint)((ulonglong)dVar1 >> 0x20) & uRam0000000000684064,
                         SUB84(dVar1,0) & _DAT_00684060) < dVar2) {
      if (fVar10 < 0.0) {
        param_6 = fVar14;
      }
      dVar1 = (double)param_6;
    }
    dVar3 = dVar8;
    if (param_4 < param_3) {
      dVar3 = dVar1;
      dVar1 = dVar8;
    }
    uVar13 = (uint)((ulonglong)dVar3 >> 0x20);
    if ((fVar10 == 0.0) && (fVar9 < 0.0)) {
      dVar1 = (double)fVar14;
    }
    if (param_4 < param_3) {
      param_2 = _DAT_006832b0 - param_2;
    }
    if (0.0 <= (float)(param_3 * param_4)) {
      if ((fVar9 < 0.0) || (fVar10 < 0.0)) {
        uVar11 = SUB84(dVar1,0) ^ _DAT_00684070;
        uVar12 = (uint)((ulonglong)dVar1 >> 0x20) ^ uRam0000000000684074;
        dVar8 = (double)FUN_004d7ca0((double)CONCAT44(uVar13 ^ uRam0000000000684074,
                                                      SUB84(dVar3,0) ^ _DAT_00684070) /
                                     (double)CONCAT44(uVar12,uVar11),
                                     (double)(_DAT_006832b0 - param_2));
        dVar8 = dVar8 * (double)CONCAT44(uVar12,uVar11);
        dVar8 = (double)CONCAT44((uint)((ulonglong)dVar8 >> 0x20) ^ uVar5,SUB84(dVar8,0) ^ uVar4);
      }
      else {
        dVar8 = (double)FUN_004d7ca0(dVar1 / dVar3,(double)param_2);
        dVar8 = dVar8 * dVar3;
      }
    }
    else {
      if (param_3 < param_4) {
        param_4 = param_3;
      }
      fVar9 = (float)((uint)(float)param_4 ^ _DAT_00684080) /
              (float)((uint)(fVar10 - fVar9) & _DAT_00684050);
      fVar14 = fVar9 + param_7;
      if ((fVar9 - param_7 <= param_2) && (param_2 <= fVar14)) {
        return 0;
      }
      if (fVar9 <= param_2) {
        dVar8 = (double)FUN_004d7ca0(dVar1 / dVar2,
                                     (double)((param_2 - fVar14) / (_DAT_006832b0 - fVar14)));
        dVar8 = dVar8 * dVar2;
      }
      else {
        dVar8 = (double)FUN_004d7ca0((double)CONCAT44(uVar13 ^ uRam0000000000684074,
                                                      SUB84(dVar3,0) ^ _DAT_00684070) / dVar2,
                                     (double)(_DAT_006832b0 - param_2 / (fVar9 - param_7)));
        dVar8 = (double)CONCAT44((uint)((ulonglong)(dVar8 * dVar2) >> 0x20) ^ uRam0000000000684074,
                                 SUB84(dVar8 * dVar2,0) ^ _DAT_00684070);
      }
    }
    lVar6 = 0;
    if ((_DAT_006836b8 <= dVar8) && (dVar8 = dVar8 - _DAT_006836b8, dVar8 < _DAT_006836b8)) {
      lVar6 = -0x8000000000000000;
    }
    uVar7 = (longlong)dVar8 + lVar6;
  }
  return uVar7;
}

