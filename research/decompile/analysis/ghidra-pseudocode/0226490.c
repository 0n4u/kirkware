/* Ghidra decompilation of payload RVA 0x226490.
   Recorded boundary 716 bytes; Ghidra body 716 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_00226490(int param_1,float param_2,double param_3,double param_4,char param_5,
                   float param_6,float param_7)

{
  double dVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  uint uVar9;
  
  uVar2 = _DAT_00684070;
  if ((0.0 < param_2) && (param_3 != param_4)) {
    if (_DAT_006832b0 <= param_2) {
      return param_4;
    }
    dVar4 = 0.0;
    if (param_5 == '\0') {
      if (param_1 - 8U < 2) {
        dVar4 = (param_4 - param_3) * (double)param_2;
      }
      else {
        if (_DAT_006832b0 <= param_2) {
          return 0.0;
        }
        dVar4 = _DAT_00683330;
        if (param_4 < param_3) {
          dVar4 = _DAT_00683770;
        }
        dVar4 = dVar4 + (param_4 - param_3) * (double)param_2;
      }
      dVar4 = dVar4 + param_3;
    }
    else {
      fVar5 = (float)((uint)param_6 ^ _DAT_00684080);
      dVar8 = (double)param_6;
      dVar3 = param_3;
      if ((double)CONCAT44((uint)((ulonglong)param_3 >> 0x20) & uRam0000000000684064,
                           SUB84(param_3,0) & _DAT_00684060) < dVar8) {
        if (0.0 <= param_3) {
          dVar3 = (double)param_6;
        }
        else {
          dVar3 = (double)fVar5;
        }
      }
      dVar7 = param_4;
      if ((double)CONCAT44((uint)((ulonglong)param_4 >> 0x20) & uRam0000000000684064,
                           SUB84(param_4,0) & _DAT_00684060) < dVar8) {
        if (param_4 < 0.0) {
          param_6 = fVar5;
        }
        dVar7 = (double)param_6;
      }
      dVar1 = dVar3;
      if (param_4 < param_3) {
        dVar1 = dVar7;
        dVar7 = dVar3;
      }
      uVar9 = (uint)((ulonglong)dVar1 >> 0x20);
      if ((param_4 == 0.0) && (param_3 < 0.0)) {
        dVar7 = (double)fVar5;
      }
      if (param_4 < param_3) {
        param_2 = _DAT_006832b0 - param_2;
      }
      if (0.0 <= param_3 * param_4) {
        if ((param_3 < 0.0) || (param_4 < 0.0)) {
          dVar8 = (double)CONCAT44((uint)((ulonglong)dVar7 >> 0x20) ^ uRam0000000000684074,
                                   SUB84(dVar7,0) ^ _DAT_00684070);
          dVar4 = (double)FUN_004d7ca0((double)CONCAT44(uVar9 ^ uRam0000000000684074,
                                                        SUB84(dVar1,0) ^ _DAT_00684070) / dVar8,
                                       (double)(_DAT_006832b0 - param_2));
          dVar4 = (double)(ulonglong)(SUB84(dVar4 * dVar8,0) ^ uVar2);
        }
        else {
          dVar4 = (double)FUN_004d7ca0(dVar7 / dVar1,(double)param_2);
          dVar4 = dVar4 * dVar1;
        }
      }
      else {
        dVar3 = param_3;
        if (param_4 <= param_3) {
          dVar3 = param_4;
        }
        fVar6 = (float)((uint)(float)dVar3 ^ _DAT_00684080) /
                (float)((uint)((float)param_4 - (float)param_3) & _DAT_00684050);
        fVar5 = fVar6 + param_7;
        if ((param_2 < fVar6 - param_7) || (fVar5 < param_2)) {
          if (fVar6 <= param_2) {
            dVar4 = (double)FUN_004d7ca0(dVar7 / dVar8,
                                         (double)((param_2 - fVar5) / (_DAT_006832b0 - fVar5)));
            dVar4 = dVar4 * dVar8;
          }
          else {
            dVar4 = (double)FUN_004d7ca0((double)CONCAT44(uVar9 ^ uRam0000000000684074,
                                                          SUB84(dVar1,0) ^ _DAT_00684070) / dVar8,
                                         (double)(_DAT_006832b0 - param_2 / (fVar6 - param_7)));
            dVar4 = (double)(ulonglong)(SUB84(dVar4 * dVar8,0) ^ _DAT_00684070);
          }
        }
      }
    }
    return dVar4;
  }
  return param_3;
}

