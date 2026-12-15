/* Ghidra decompilation of payload RVA 0x6020.
   Recorded boundary 782 bytes; Ghidra body 782 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00006020(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar8 = _DAT_0068317c;
  fVar6 = *param_1 * _DAT_0068317c;
  fVar2 = (float)FUN_00569290(fVar6);
  fVar6 = (float)FUN_00566ed0(fVar6);
  fVar7 = param_1[1] * fVar8;
  fVar3 = (float)FUN_00569290(fVar7);
  fVar7 = (float)FUN_00566ed0(fVar7);
  fVar8 = param_1[2] * fVar8;
  fVar4 = (float)FUN_00569290(fVar8);
  fVar8 = (float)FUN_00566ed0(fVar8);
  fVar10 = fVar7 * fVar6;
  fVar12 = fVar3 * fVar6;
  fVar13 = (float)((uint)fVar2 ^ _DAT_00684080);
  fVar5 = fVar12 * fVar12 + fVar10 * fVar10 + fVar13 * fVar13;
  if (fVar5 < 0.0) {
    fVar5 = (float)FUN_005695e0(fVar5);
  }
  else {
    fVar5 = SQRT(fVar5);
  }
  fVar9 = _DAT_006832b0;
  fVar1 = _DAT_00683140;
  fVar5 = _DAT_006832b0 / (fVar5 + _DAT_00683140);
  fVar11 = fVar8 * _DAT_00683768;
  fVar14 = (float)((uint)fVar3 ^ _DAT_00684080);
  *param_2 = fVar5 * fVar10;
  fVar15 = fVar4 * _DAT_00683768;
  param_2[2] = fVar5 * fVar13;
  fVar13 = fVar11 * fVar14 - fVar4 * fVar2 * fVar7;
  fVar15 = fVar15 * fVar6;
  fVar10 = fVar11 * fVar7 - fVar4 * fVar2 * fVar3;
  param_2[1] = fVar5 * fVar12;
  fVar5 = fVar10 * fVar10 + fVar13 * fVar13 + fVar15 * fVar15;
  if (fVar5 < 0.0) {
    fVar5 = (float)FUN_005695e0(fVar5);
  }
  else {
    fVar5 = SQRT(fVar5);
  }
  fVar5 = fVar9 / (fVar5 + fVar1);
  param_3[2] = fVar5 * fVar15;
  *param_3 = fVar5 * fVar13;
  fVar3 = fVar8 * fVar2 * fVar3 - fVar4 * fVar7;
  fVar6 = fVar8 * fVar6;
  fVar2 = fVar8 * fVar2 * fVar7 - fVar14 * fVar4;
  param_3[1] = fVar5 * fVar10;
  fVar8 = fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6;
  if (fVar8 < 0.0) {
    fVar8 = (float)FUN_005695e0(fVar8);
  }
  else {
    fVar8 = SQRT(fVar8);
  }
  fVar9 = fVar9 / (fVar8 + fVar1);
  param_4[2] = fVar9 * fVar6;
  *param_4 = fVar9 * fVar2;
  param_4[1] = fVar9 * fVar3;
  return;
}

