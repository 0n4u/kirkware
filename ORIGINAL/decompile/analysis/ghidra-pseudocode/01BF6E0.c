/* Ghidra decompilation of payload RVA 0x1BF6E0.
   Recorded boundary 501 bytes; Ghidra body 501 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001bf6e0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  
  fVar7 = *param_2;
  fVar10 = param_2[1];
  fVar13 = param_3[1] - fVar10;
  fVar1 = param_2[2];
  fVar11 = param_3[2] - fVar1;
  param_1[4] = *param_3 - fVar7;
  param_1[5] = fVar13;
  param_1[6] = fVar11;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar4 = *param_4;
  *(bool *)((longlong)param_1 + 0x49) =
       param_1[4] * param_1[4] + fVar13 * fVar13 + fVar11 * fVar11 != 0.0;
  fVar11 = param_5[2];
  fVar13 = *param_5;
  fVar5 = param_5[1];
  param_1[0xc] = fVar13 - fVar4;
  param_1[0xd] = fVar5 - fVar2;
  fVar6 = fVar11 - fVar3;
  fVar11 = fVar11 + fVar3;
  param_1[0xe] = fVar6;
  fVar3 = _DAT_00683220;
  fVar12 = param_1[0xd] * _DAT_00683220;
  fVar8 = param_1[0xc] * _DAT_00683220;
  param_1[0xd] = fVar12;
  param_1[0xc] = fVar8;
  fVar6 = fVar6 * fVar3;
  param_1[0xe] = fVar6;
  fVar9 = fVar11 * fVar3;
  *(bool *)(param_1 + 0x12) =
       (double)(fVar12 * fVar12 + fVar8 * fVar8 + fVar6 * fVar6) < _DAT_006831f8;
  param_1[8] = fVar13 + fVar4;
  param_1[9] = fVar5 + fVar2;
  param_1[10] = fVar11;
  fVar2 = param_1[9];
  param_1[10] = fVar9;
  param_1[9] = fVar2 * fVar3;
  *param_1 = param_1[8] * fVar3 + fVar7;
  param_1[1] = fVar2 * fVar3 + fVar10;
  param_1[2] = fVar9 + fVar1;
  fVar7 = param_1[9] * _DAT_00683768;
  fVar10 = param_1[10] * _DAT_00683768;
  param_1[8] = param_1[8] * fVar3 * _DAT_00683768;
  param_1[9] = fVar7;
  param_1[10] = fVar10;
  return;
}

