/* Ghidra decompilation of payload RVA 0x225DF0.
   Recorded boundary 621 bytes; Ghidra body 621 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00225df0(int param_1,float param_2,undefined8 param_3,undefined8 param_4,char param_5,
            float param_6,float param_7)

{
  uint uVar1;
  undefined8 uVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar1 = _DAT_00684080;
  fVar11 = (float)param_4;
  fVar5 = (float)param_3;
  fVar6 = 0.0;
  uVar7 = 0;
  if ((param_2 <= 0.0) || (fVar5 == fVar11)) {
    return param_3;
  }
  if (_DAT_006832b0 <= param_2) {
    return param_4;
  }
  if (param_5 == '\0') {
    if (param_1 - 8U < 2) {
      param_2 = (fVar11 - fVar5) * param_2;
      uVar7 = (int)((ulonglong)param_4 >> 0x20);
    }
    else {
      if (_DAT_006832b0 <= param_2) goto LAB_0022602b;
      dVar4 = _DAT_00683330;
      if (fVar11 < fVar5) {
        dVar4 = _DAT_00683770;
      }
      uVar7 = 0;
      param_2 = (float)dVar4 + (fVar11 - fVar5) * param_2;
    }
    fVar6 = param_2 + fVar5;
  }
  else {
    fVar3 = (float)((uint)param_6 ^ _DAT_00684080);
    fVar10 = fVar5;
    if (((float)((uint)fVar5 & _DAT_00684050) < param_6) && (fVar10 = param_6, fVar5 < 0.0)) {
      fVar10 = fVar3;
    }
    fVar8 = fVar11;
    if (((float)((uint)fVar11 & _DAT_00684050) < param_6) && (fVar8 = param_6, fVar11 < 0.0)) {
      fVar8 = fVar3;
    }
    fVar9 = fVar8;
    if (fVar11 < fVar5) {
      fVar9 = fVar10;
      fVar10 = fVar8;
    }
    if ((fVar11 == 0.0) && (fVar5 < 0.0)) {
      fVar9 = fVar3;
    }
    if (fVar11 < fVar5) {
      param_2 = _DAT_006832b0 - param_2;
    }
    if (0.0 <= fVar5 * fVar11) {
      if ((fVar5 < 0.0) || (fVar11 < 0.0)) {
        fVar9 = (float)((uint)fVar9 ^ _DAT_00684080);
        uVar2 = FUN_00568060((float)((uint)fVar10 ^ _DAT_00684080) / fVar9,_DAT_006832b0 - param_2);
        uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
        fVar6 = (float)((uint)((float)uVar2 * fVar9) ^ uVar1);
      }
      else {
        uVar2 = FUN_00568060(fVar9 / fVar10);
        uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
        fVar6 = (float)uVar2 * fVar10;
      }
    }
    else {
      fVar3 = fVar5;
      if (fVar11 <= fVar5) {
        fVar3 = fVar11;
      }
      fVar11 = (float)((uint)fVar3 ^ _DAT_00684080) /
               (float)((uint)(fVar11 - fVar5) & _DAT_00684050);
      fVar5 = fVar11 + param_7;
      if ((param_2 < fVar11 - param_7) || (fVar5 < param_2)) {
        if (fVar11 <= param_2) {
          uVar2 = FUN_00568060(fVar9 / param_6,(param_2 - fVar5) / (_DAT_006832b0 - fVar5));
          uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
          fVar6 = (float)uVar2 * param_6;
        }
        else {
          uVar2 = FUN_00568060((float)((uint)fVar10 ^ _DAT_00684080) / param_6,
                               _DAT_006832b0 - param_2 / (fVar11 - param_7));
          uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
          fVar6 = (float)((uint)((float)uVar2 * param_6) ^ uVar1);
        }
      }
    }
  }
LAB_0022602b:
  return CONCAT44(uVar7,fVar6);
}

