/* Ghidra decompilation of payload RVA 0x225B10.
   Recorded boundary 729 bytes; Ghidra body 729 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00225b10(undefined8 param_1,float param_2,undefined8 param_3,undefined8 param_4,char param_5,
            float param_6,float param_7)

{
  undefined4 uVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  uVar3 = _DAT_00684080;
  fVar2 = _DAT_006832b0;
  uVar13 = (undefined4)((ulonglong)param_4 >> 0x20);
  fVar10 = (float)param_4;
  uVar9 = (undefined4)((ulonglong)param_3 >> 0x20);
  fVar8 = (float)param_3;
  if (fVar8 == fVar10) {
    return 0;
  }
  fVar4 = fVar8;
  uVar1 = uVar9;
  fVar5 = fVar10;
  uVar7 = uVar13;
  if (fVar8 < fVar10) {
    fVar4 = fVar10;
    uVar1 = uVar13;
    fVar5 = fVar8;
    uVar7 = uVar9;
  }
  if ((fVar5 <= param_2) && (fVar5 = fVar4, uVar7 = uVar1, param_2 <= fVar4)) {
    fVar5 = param_2;
  }
  if (param_5 != '\0') {
    fVar4 = fVar8;
    fVar11 = fVar10;
    if (fVar10 < fVar8) {
      fVar4 = fVar10;
      uVar9 = uVar13;
      fVar11 = fVar8;
    }
    fVar12 = (float)((uint)param_6 ^ _DAT_00684080);
    fVar15 = fVar4;
    if (((float)((uint)fVar4 & _DAT_00684050) < param_6) && (fVar15 = param_6, fVar4 < 0.0)) {
      fVar15 = fVar12;
    }
    fVar14 = fVar11;
    if (((float)((uint)fVar11 & _DAT_00684050) < param_6) && (fVar14 = param_6, fVar11 < 0.0)) {
      fVar14 = fVar12;
    }
    if ((((fVar4 != 0.0) || (fVar16 = fVar12, 0.0 <= fVar11)) && (fVar16 = fVar15, fVar11 == 0.0))
       && (fVar4 < 0.0)) {
      fVar14 = fVar12;
    }
    fVar15 = 0.0;
    uVar13 = 0;
    if (fVar16 < fVar5) {
      if (fVar5 < fVar14) {
        if (0.0 <= fVar4 * fVar11) {
          if ((fVar4 < 0.0) || (fVar11 < 0.0)) {
            fVar14 = (float)((uint)fVar14 ^ _DAT_00684080);
            fVar4 = (float)FUN_00567e90((float)((uint)fVar5 ^ _DAT_00684080) / fVar14);
            fVar5 = (float)FUN_00567e90((float)((uint)fVar16 ^ uVar3) / fVar14);
            fVar15 = fVar2 - fVar4 / fVar5;
            uVar13 = 0;
          }
          else {
            uVar6 = FUN_00567e90(fVar5 / fVar16);
            fVar15 = (float)FUN_00567e90(fVar14 / fVar16);
            fVar15 = (float)uVar6 / fVar15;
            uVar13 = (int)((ulonglong)uVar6 >> 0x20);
          }
        }
        else {
          fVar15 = (float)((uint)fVar4 ^ _DAT_00684080) / (fVar11 - fVar4);
          uVar13 = uVar9;
          if (param_2 != 0.0) {
            if (0.0 <= param_2) {
              uVar6 = FUN_00567e90(fVar5 / param_6);
              fVar4 = (float)FUN_00567e90(fVar14 / param_6);
              fVar15 = ((float)uVar6 / fVar4) * (fVar2 - (fVar15 + param_7)) + fVar15 + param_7;
              uVar13 = (int)((ulonglong)uVar6 >> 0x20);
            }
            else {
              fVar4 = (float)FUN_00567e90((float)((uint)fVar5 ^ _DAT_00684080) / param_6);
              fVar5 = (float)FUN_00567e90((float)((uint)fVar16 ^ uVar3) / param_6);
              fVar15 = (fVar2 - fVar4 / fVar5) * (fVar15 - param_7);
              uVar13 = 0;
            }
          }
        }
      }
      else {
        fVar15 = _DAT_006832b0;
        uVar13 = 0;
      }
    }
    if (fVar10 < fVar8) {
      fVar15 = fVar2 - fVar15;
      uVar13 = 0;
    }
    return CONCAT44(uVar13,fVar15);
  }
  return CONCAT44(uVar7,(fVar5 - fVar8) / (fVar10 - fVar8));
}

