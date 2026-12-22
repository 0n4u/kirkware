/* Ghidra decompilation of payload RVA 0x1C62F0.
   Recorded boundary 691 bytes; Ghidra body 691 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


float * FUN_001c62f0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  float fVar16;
  
  fVar8 = *param_2;
  fVar9 = param_2[1];
  fVar7 = *param_3;
  fVar16 = *param_5;
  fVar12 = fVar7 - fVar8;
  fVar1 = param_5[1];
  fVar4 = param_3[1];
  fVar14 = fVar4 - fVar9;
  fVar5 = (fVar1 - fVar9) * fVar14 + (fVar16 - fVar8) * fVar12;
  fVar13 = fVar8;
  fVar15 = fVar9;
  if ((0.0 <= fVar5) &&
     (fVar2 = fVar12 * fVar12 + fVar14 * fVar14, fVar13 = fVar7, fVar15 = fVar4, fVar5 <= fVar2)) {
    fVar13 = (fVar12 * fVar5) / fVar2 + fVar8;
    fVar15 = (fVar14 * fVar5) / fVar2 + fVar9;
  }
  fVar5 = *param_4;
  fVar12 = param_4[1];
  fVar10 = fVar5 - fVar7;
  fVar11 = fVar12 - fVar4;
  fVar6 = (fVar1 - fVar4) * fVar11 + (fVar16 - fVar7) * fVar10;
  fVar14 = fVar7;
  fVar2 = fVar4;
  if ((0.0 <= fVar6) &&
     (fVar3 = fVar10 * fVar10 + fVar11 * fVar11, fVar14 = fVar5, fVar2 = fVar12, fVar6 <= fVar3)) {
    fVar14 = (fVar10 * fVar6) / fVar3 + fVar7;
    fVar2 = (fVar11 * fVar6) / fVar3 + fVar4;
  }
  fVar8 = fVar8 - fVar5;
  fVar9 = fVar9 - fVar12;
  fVar7 = (fVar1 - fVar12) * fVar9 + (fVar16 - fVar5) * fVar8;
  if (0.0 <= fVar7) {
    fVar4 = fVar8 * fVar8 + fVar9 * fVar9;
    if (fVar7 <= fVar4) {
      fVar5 = (fVar8 * fVar7) / fVar4 + fVar5;
      fVar12 = (fVar9 * fVar7) / fVar4 + fVar12;
    }
    else {
      fVar5 = *param_2;
      fVar12 = param_2[1];
    }
  }
  fVar7 = (fVar1 - fVar2) * (fVar1 - fVar2) + (fVar16 - fVar14) * (fVar16 - fVar14);
  fVar9 = (fVar1 - fVar15) * (fVar1 - fVar15) + (fVar16 - fVar13) * (fVar16 - fVar13);
  fVar16 = (fVar1 - fVar12) * (fVar1 - fVar12) + (fVar16 - fVar5) * (fVar16 - fVar5);
  fVar8 = fVar7;
  if (fVar16 <= fVar7) {
    fVar8 = fVar16;
  }
  fVar16 = fVar9;
  if (fVar8 <= fVar9) {
    fVar16 = fVar8;
  }
  if (fVar16 == fVar9) {
    *param_1 = fVar13;
    param_1[1] = fVar15;
  }
  else if (fVar16 == fVar7) {
    *param_1 = fVar14;
    param_1[1] = fVar2;
  }
  else {
    *param_1 = fVar5;
    param_1[1] = fVar12;
  }
  return param_1;
}

