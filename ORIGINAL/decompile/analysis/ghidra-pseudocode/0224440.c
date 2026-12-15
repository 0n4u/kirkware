/* Ghidra decompilation of payload RVA 0x224440.
   Recorded boundary 789 bytes; Ghidra body 789 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00224440(undefined8 param_1,uint param_2,uint param_3,uint param_4,char param_5,
                      float param_6,float param_7)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar2 = _DAT_006832b0;
  if (param_3 == param_4) {
    return 0;
  }
  if (param_3 < param_4) {
    uVar3 = param_3;
    if ((param_3 <= param_2) && (uVar3 = param_2, param_4 < param_2)) {
      uVar3 = param_4;
    }
  }
  else {
    uVar3 = param_4;
    if ((param_4 <= param_2) && (uVar3 = param_2, param_3 < param_2)) {
      uVar3 = param_3;
    }
  }
  if (param_5 == '\0') {
    return (ulonglong)(uint)((float)(int)(uVar3 - param_3) / (float)(int)(param_4 - param_3));
  }
  uVar4 = param_3;
  uVar1 = param_4;
  if (param_3 <= param_4) {
    uVar4 = param_4;
    uVar1 = param_3;
  }
  uVar9 = 0;
  fVar8 = (float)uVar1;
  fVar6 = (float)((uint)param_6 ^ _DAT_00684080);
  fVar10 = fVar8;
  if (((float)((uint)fVar8 & _DAT_00684050) < param_6) && (fVar10 = param_6, fVar8 < 0.0)) {
    fVar10 = fVar6;
  }
  fVar7 = (float)uVar4;
  fVar11 = fVar7;
  if (((float)((uint)fVar7 & _DAT_00684050) < param_6) && (fVar11 = param_6, fVar7 < 0.0)) {
    fVar11 = fVar6;
  }
  if ((((fVar8 != 0.0) || (fVar12 = fVar6, 0.0 <= fVar7)) && (fVar12 = fVar10, fVar7 == 0.0)) &&
     (fVar8 < 0.0)) {
    fVar11 = fVar6;
  }
  fVar6 = (float)uVar3;
  fVar10 = 0.0;
  if (fVar12 < fVar6) {
    if (fVar6 < fVar11) {
      if (0.0 <= (float)(uVar4 * uVar1)) {
        if ((fVar8 < 0.0) || (fVar7 < 0.0)) {
          fVar10 = (float)FUN_00567e90(uVar3,(float)((uint)fVar6 ^ _DAT_00684080) /
                                             (float)((uint)fVar11 ^ _DAT_00684080));
          fVar6 = (float)FUN_00567e90();
          uVar9 = 0;
          fVar10 = fVar2 - fVar10 / fVar6;
        }
        else {
          uVar5 = FUN_00567e90(uVar3,fVar6 / fVar12);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          fVar10 = (float)FUN_00567e90();
          fVar10 = (float)uVar5 / fVar10;
        }
      }
      else {
        fVar10 = (float)((uint)fVar8 ^ _DAT_00684080) / (fVar7 - fVar8);
        if ((float)param_2 == 0.0) {
          uVar9 = 0;
        }
        else if (0.0 <= (float)param_2) {
          uVar5 = FUN_00567e90(uVar3,fVar6 / param_6);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          fVar6 = (float)FUN_00567e90();
          fVar10 = ((float)uVar5 / fVar6) * (fVar2 - (fVar10 + param_7)) + fVar10 + param_7;
        }
        else {
          fVar6 = (float)FUN_00567e90(uVar3,(float)((uint)fVar6 ^ _DAT_00684080) / param_6);
          fVar8 = (float)FUN_00567e90();
          uVar9 = 0;
          fVar10 = (fVar2 - fVar6 / fVar8) * (fVar10 - param_7);
        }
      }
    }
    else {
      uVar9 = 0;
      fVar10 = _DAT_006832b0;
    }
  }
  if (param_4 < param_3) {
    fVar10 = fVar2 - fVar10;
    uVar9 = 0;
  }
  return CONCAT44(uVar9,fVar10);
}

