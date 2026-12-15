/* Ghidra decompilation of payload RVA 0x224E40.
   Recorded boundary 718 bytes; Ghidra body 718 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_00224e40(int param_1,float param_2,longlong param_3,longlong param_4,char param_5,
                     float param_6,float param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  
  uVar5 = uRam0000000000684074;
  uVar4 = _DAT_00684070;
  if ((0.0 < param_2) && (param_3 != param_4)) {
    if (_DAT_006832b0 <= param_2) {
      return param_4;
    }
    lVar6 = 0;
    if (param_5 == '\0') {
      if (param_1 - 8U < 2) {
        lVar6 = (longlong)((float)(param_4 - param_3) * param_2 + (float)param_3);
      }
      else if (param_2 < _DAT_006832b0) {
        dVar7 = _DAT_00683330;
        if (param_4 < param_3) {
          dVar7 = _DAT_00683770;
        }
        lVar6 = (longlong)((double)((float)(param_4 - param_3) * param_2) + dVar7) + param_3;
      }
    }
    else {
      dVar7 = (double)param_3;
      dVar2 = (double)param_6;
      fVar8 = (float)((uint)param_6 ^ _DAT_00684080);
      fVar13 = (float)param_3;
      if ((double)CONCAT44((uint)((ulonglong)dVar7 >> 0x20) & uRam0000000000684064,
                           SUB84(dVar7,0) & _DAT_00684060) < dVar2) {
        fVar9 = param_6;
        if (fVar13 < 0.0) {
          fVar9 = fVar8;
        }
        dVar7 = (double)fVar9;
      }
      dVar1 = (double)param_4;
      fVar9 = (float)param_4;
      if ((double)CONCAT44((uint)((ulonglong)dVar1 >> 0x20) & uRam0000000000684064,
                           SUB84(dVar1,0) & _DAT_00684060) < dVar2) {
        if (fVar9 < 0.0) {
          param_6 = fVar8;
        }
        dVar1 = (double)param_6;
      }
      dVar3 = dVar7;
      if (param_4 < param_3) {
        dVar3 = dVar1;
        dVar1 = dVar7;
      }
      uVar12 = (uint)((ulonglong)dVar3 >> 0x20);
      if ((fVar9 == 0.0) && (fVar13 < 0.0)) {
        dVar1 = (double)fVar8;
      }
      if (param_4 < param_3) {
        param_2 = _DAT_006832b0 - param_2;
      }
      if (0.0 <= (float)(param_3 * param_4)) {
        if ((fVar13 < 0.0) || (fVar9 < 0.0)) {
          uVar10 = SUB84(dVar1,0) ^ _DAT_00684070;
          uVar11 = (uint)((ulonglong)dVar1 >> 0x20) ^ uRam0000000000684074;
          dVar7 = (double)FUN_004d7ca0((double)CONCAT44(uVar12 ^ uRam0000000000684074,
                                                        SUB84(dVar3,0) ^ _DAT_00684070) /
                                       (double)CONCAT44(uVar11,uVar10),
                                       (double)(_DAT_006832b0 - param_2));
          dVar7 = dVar7 * (double)CONCAT44(uVar11,uVar10);
          lVar6 = (longlong)
                  (double)CONCAT44((uint)((ulonglong)dVar7 >> 0x20) ^ uVar5,SUB84(dVar7,0) ^ uVar4);
        }
        else {
          dVar7 = (double)FUN_004d7ca0(dVar1 / dVar3,(double)param_2);
          lVar6 = (longlong)(dVar7 * dVar3);
        }
      }
      else {
        if (param_3 < param_4) {
          param_4 = param_3;
        }
        fVar13 = (float)((uint)(float)param_4 ^ _DAT_00684080) /
                 (float)((uint)(fVar9 - fVar13) & _DAT_00684050);
        fVar8 = fVar13 + param_7;
        if ((param_2 < fVar13 - param_7) || (fVar8 < param_2)) {
          if (fVar13 <= param_2) {
            dVar7 = (double)FUN_004d7ca0(dVar1 / dVar2,
                                         (double)((param_2 - fVar8) / (_DAT_006832b0 - fVar8)));
            lVar6 = (longlong)(dVar7 * dVar2);
          }
          else {
            dVar7 = (double)FUN_004d7ca0((double)CONCAT44(uVar12 ^ uRam0000000000684074,
                                                          SUB84(dVar3,0) ^ _DAT_00684070) / dVar2,
                                         (double)(_DAT_006832b0 - param_2 / (fVar13 - param_7)));
            lVar6 = (longlong)
                    (double)CONCAT44((uint)((ulonglong)(dVar7 * dVar2) >> 0x20) ^
                                     uRam0000000000684074,SUB84(dVar7 * dVar2,0) ^ _DAT_00684070);
          }
        }
      }
    }
    return lVar6;
  }
  return param_3;
}

