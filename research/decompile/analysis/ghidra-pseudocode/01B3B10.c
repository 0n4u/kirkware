/* Ghidra decompilation of payload RVA 0x1B3B10.
   Recorded boundary 829 bytes; Ghidra body 829 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001b3b10(float *param_1,float *param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_98;
  uint uStack_94;
  float fStack_88;
  float fStack_84;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  
  FUN_001b18a0(param_1,&fStack_c8);
  fVar3 = param_2[1];
  fVar13 = *param_2;
  fVar11 = param_3 * _DAT_0068317c * _DAT_00683220;
  fVar9 = param_2[2];
  fVar2 = (float)FUN_00569290(fVar11);
  fVar12 = (fVar13 * fStack_c4 + fVar3 * fStack_b4 + fVar9 * fStack_a4) * fVar2;
  fVar14 = (fVar13 * fStack_c8 + fVar3 * fStack_b8 + fVar9 * fStack_a8) * fVar2;
  fVar2 = (fVar13 * fStack_c0 + fVar3 * fStack_b0 + fVar9 * fStack_a0) * fVar2;
  fVar3 = (float)FUN_00566ed0(fVar11);
  dVar7 = (double)fVar2;
  dVar8 = (double)fVar12;
  dVar6 = (double)fVar14 + (double)fVar14;
  fStack_f8 = (float)((_DAT_00683350 - (dVar8 + dVar8) * dVar8) - (dVar7 + dVar7) * dVar7);
  fVar9 = fVar3 + fVar3;
  dVar5 = (double)fVar3 + (double)fVar3;
  fVar3 = fVar14 + fVar14;
  fStack_e8 = (float)(dVar5 * dVar7 + dVar6 * dVar8);
  fStack_d8 = (float)(dVar6 * dVar7 - dVar5 * dVar8);
  uStack_ec = 0;
  uStack_dc = 0;
  uStack_cc = 0;
  fStack_f4 = fVar12 * fVar3 - fVar2 * fVar9;
  fStack_d0 = _DAT_006832b0 - fVar14 * fVar3;
  fStack_e0 = fVar2 * (fVar12 + fVar12);
  fStack_e4 = fStack_d0 - (fVar2 + fVar2) * fVar2;
  fStack_d4 = fStack_e0 + fVar14 * fVar9;
  fStack_e0 = fStack_e0 - fVar14 * fVar9;
  fStack_d0 = fStack_d0 - fVar12 * (fVar12 + fVar12);
  fVar13 = 0.0;
  fStack_f0 = fVar2 * fVar3 + fVar12 * fVar9;
  FUN_001b3890(&fStack_c8,&fStack_f8,&fStack_98);
  fVar3 = fStack_88 * fStack_88 + fStack_98 * fStack_98;
  if (fVar3 < 0.0) {
    uVar4 = FUN_005695e0(fVar3);
    fVar3 = (float)uVar4;
    uVar10 = (undefined4)((ulonglong)uVar4 >> 0x20);
  }
  else {
    uVar10 = 0;
    fVar3 = SQRT(fVar3);
  }
  uVar1 = _DAT_00684080;
  fVar2 = (float)FUN_00566610(uStack_78 ^ _DAT_00684080,CONCAT44(uVar10,fVar3));
  fVar9 = _DAT_006835c4;
  if (fVar3 <= _DAT_00683164) {
    fStack_88 = (float)(uStack_94 ^ uVar1);
    fStack_98 = fStack_84;
  }
  else {
    fVar13 = (float)FUN_00566610(uStack_74,uStack_70);
    fVar13 = fVar13 * fVar9;
  }
  fVar3 = (float)FUN_00566610(fStack_88,fStack_98);
  *param_1 = fVar2 * fVar9;
  param_1[1] = fVar3 * fVar9;
  param_1[2] = fVar13;
  return;
}

