/* Ghidra decompilation of payload RVA 0x223DD0.
   Recorded boundary 779 bytes; Ghidra body 779 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00223dd0(undefined8 param_1,int param_2,int param_3,int param_4,char param_5,
                      float param_6,float param_7)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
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
    iVar3 = param_3;
    if ((param_3 <= param_2) && (iVar3 = param_2, param_4 < param_2)) {
      iVar3 = param_4;
    }
  }
  else {
    iVar3 = param_4;
    if ((param_4 <= param_2) && (iVar3 = param_2, param_3 < param_2)) {
      iVar3 = param_3;
    }
  }
  if (param_5 == '\0') {
    return (ulonglong)(uint)((float)(iVar3 - param_3) / (float)(param_4 - param_3));
  }
  iVar4 = param_3;
  iVar1 = param_4;
  if (param_3 <= param_4) {
    iVar4 = param_4;
    iVar1 = param_3;
  }
  fVar8 = (float)iVar1;
  fVar6 = (float)((uint)param_6 ^ _DAT_00684080);
  fVar10 = fVar8;
  if (((float)((uint)fVar8 & _DAT_00684050) < param_6) && (fVar10 = param_6, fVar8 < 0.0)) {
    fVar10 = fVar6;
  }
  fVar7 = (float)iVar4;
  fVar11 = fVar7;
  if (((float)((uint)fVar7 & _DAT_00684050) < param_6) && (fVar11 = param_6, fVar7 < 0.0)) {
    fVar11 = fVar6;
  }
  if ((((fVar8 != 0.0) || (fVar12 = fVar6, 0.0 <= fVar7)) && (fVar12 = fVar10, fVar7 == 0.0)) &&
     (fVar8 < 0.0)) {
    fVar11 = fVar6;
  }
  fVar6 = (float)iVar3;
  fVar10 = 0.0;
  uVar9 = 0;
  if (fVar12 < fVar6) {
    if (fVar6 < fVar11) {
      iVar4 = iVar4 * iVar1;
      if (0.0 <= (float)iVar4) {
        if ((fVar8 < 0.0) || (fVar7 < 0.0)) {
          fVar10 = (float)FUN_00567e90(iVar4,(float)((uint)fVar6 ^ _DAT_00684080) /
                                             (float)((uint)fVar11 ^ _DAT_00684080));
          fVar6 = (float)FUN_00567e90();
          fVar10 = fVar2 - fVar10 / fVar6;
          uVar9 = 0;
        }
        else {
          uVar5 = FUN_00567e90(iVar4,fVar6 / fVar12);
          fVar10 = (float)FUN_00567e90();
          fVar10 = (float)uVar5 / fVar10;
          uVar9 = (int)((ulonglong)uVar5 >> 0x20);
        }
      }
      else {
        fVar10 = (float)((uint)fVar8 ^ _DAT_00684080) / (fVar7 - fVar8);
        uVar9 = 0;
        if ((float)param_2 != 0.0) {
          if (0.0 <= (float)param_2) {
            uVar5 = FUN_00567e90(iVar4,fVar6 / param_6);
            fVar6 = (float)FUN_00567e90();
            fVar10 = ((float)uVar5 / fVar6) * (fVar2 - (fVar10 + param_7)) + fVar10 + param_7;
            uVar9 = (int)((ulonglong)uVar5 >> 0x20);
          }
          else {
            fVar6 = (float)FUN_00567e90(iVar4,(float)((uint)fVar6 ^ _DAT_00684080) / param_6);
            fVar8 = (float)FUN_00567e90();
            fVar10 = (fVar2 - fVar6 / fVar8) * (fVar10 - param_7);
            uVar9 = 0;
          }
        }
      }
    }
    else {
      fVar10 = _DAT_006832b0;
      uVar9 = 0;
    }
  }
  if (param_4 < param_3) {
    fVar10 = fVar2 - fVar10;
    uVar9 = 0;
  }
  return CONCAT44(uVar9,fVar10);
}

