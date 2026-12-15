/* Ghidra decompilation of payload RVA 0x2F4550.
   Recorded boundary 1740 bytes; Ghidra body 1740 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f4550(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  ulonglong uVar4;
  longlong unaff_GS_OFFSET;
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
  float fVar17;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined8 uStack_f8;
  float fStack_f0;
  undefined8 uStack_e8;
  float fStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  
  uVar4 = (ulonglong)_DAT_007e4790;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar4 * 8) + 0x10) <
       _DAT_00b7f2ec) && (FUN_0049be68(&DAT_00b7f2ec), _DAT_00b7f2ec == -1)) {
    _DAT_00b7f2a8 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x66cd68);
    FUN_0049bdfc(&DAT_00b7f2ec);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar4 * 8) + 0x10) <
       _DAT_00b7f2c4) && (FUN_0049be68(&DAT_00b7f2c4), _DAT_00b7f2c4 == -1)) {
    _DAT_00b7f288 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x67f990);
    FUN_0049bdfc(&DAT_00b7f2c4);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar4 * 8) + 0x10) <
       _DAT_00b7f2c0) && (FUN_0049be68(&DAT_00b7f2c0), _DAT_00b7f2c0 == -1)) {
    _DAT_00b7f2c8 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x67f980);
    FUN_0049bdfc(&DAT_00b7f2c0);
  }
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_f8 = 0;
  fStack_f0 = 0.0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  fStack_e0 = 0.0;
  uStack_d8 = *(undefined8 *)(param_2 + 8);
  uStack_d0 = *(undefined4 *)(param_2 + 0x10);
  FUN_00006020(param_3,&uStack_138,&uStack_148,&uStack_f8);
  FUN_00006020(&uStack_d8,&uStack_118,&uStack_108,&uStack_e8);
  fVar13 = (float)uStack_138;
  fVar8 = (float)uStack_138 * (float)uStack_138 + uStack_138._4_4_ * uStack_138._4_4_;
  if (fVar8 < 0.0) {
    fVar8 = (float)FUN_005695e0();
  }
  else {
    fVar8 = SQRT(fVar8);
  }
  fVar12 = _DAT_006832b0;
  fVar8 = _DAT_006832b0 / fVar8;
  fVar9 = (float)uStack_148 * (float)uStack_148 + uStack_148._4_4_ * uStack_148._4_4_;
  if (fVar9 < 0.0) {
    fVar9 = (float)FUN_005695e0();
  }
  else {
    fVar9 = SQRT(fVar9);
  }
  fVar14 = (float)uStack_118;
  fVar5 = uStack_118._4_4_;
  fVar10 = (float)uStack_118 * (float)uStack_118 + uStack_118._4_4_ * uStack_118._4_4_;
  if (fVar10 < 0.0) {
    fVar10 = (float)FUN_005695e0();
  }
  else {
    fVar10 = SQRT(fVar10);
  }
  fVar5 = (fVar12 / fVar10) * fVar5;
  fVar14 = (fVar12 / fVar10) * fVar14;
  fVar10 = (float)uStack_108;
  fVar6 = uStack_108._4_4_;
  fVar11 = (float)uStack_108 * (float)uStack_108 + uStack_108._4_4_ * uStack_108._4_4_;
  if (fVar11 < 0.0) {
    fVar11 = (float)FUN_005695e0();
  }
  else {
    fVar11 = SQRT(fVar11);
  }
  fVar17 = fStack_e0;
  fStack_128 = (fVar12 / fVar11) * fVar6;
  fVar10 = (fVar12 / fVar11) * fVar10;
  if (fStack_e0 * fStack_e0 < 0.0) {
    fVar6 = (float)FUN_005695e0();
  }
  else {
    fVar6 = SQRT(fStack_e0 * fStack_e0);
  }
  fVar17 = (fVar12 / fVar6) * fVar17;
  pfVar1 = (float *)(param_2 + 0x14);
  fVar6 = *pfVar1;
  fVar16 = fVar8 * fVar13 * fVar6;
  fVar11 = fVar8 * uStack_138._4_4_ * fVar6;
  fVar6 = fVar6 * 0.0;
  pfVar2 = (float *)(param_2 + 0x18);
  fVar13 = *pfVar2;
  fVar15 = (fVar12 / fVar9) * (float)uStack_148 * fVar13;
  fVar9 = (fVar12 / fVar9) * uStack_148._4_4_ * fVar13;
  fVar13 = fVar13 * 0.0;
  pfVar3 = (float *)(param_2 + 0x1c);
  fVar8 = *pfVar3 * 0.0;
  fStack_124 = fVar13;
  fStack_120 = fVar6;
  if (fStack_f0 * fStack_f0 < 0.0) {
    fVar7 = (float)FUN_005695e0();
  }
  else {
    fVar7 = SQRT(fStack_f0 * fStack_f0);
  }
  fVar7 = (fVar12 / fVar7) * fStack_f0 * *pfVar3;
  fVar12 = fVar7 * 0.0;
  *pfVar1 = fVar15 * fVar14 + fVar9 * fVar5 + fVar13 * 0.0 +
            fVar16 * fVar14 + fVar11 * fVar5 + fVar6 * 0.0 + fVar8 * fVar14 + fVar8 * fVar5 + fVar12
  ;
  *pfVar2 = fVar15 * fVar10 + fVar9 * fStack_128 + fVar13 * 0.0 +
            fVar16 * fVar10 + fVar11 * fStack_128 + fVar6 * 0.0 +
            fVar8 * fVar10 + fVar8 * fStack_128 + fVar12;
  *pfVar3 = fVar9 * 0.0 + fVar15 * 0.0 + fVar17 * fStack_124 +
            fVar11 * 0.0 + fVar16 * 0.0 + fVar17 * fStack_120 +
            fVar8 * 0.0 + fVar8 * 0.0 + fVar17 * fVar7;
  fVar13 = (float)FUN_004d3330();
  *pfVar1 = fVar13;
  fVar13 = (float)FUN_004d3330();
  *pfVar2 = fVar13;
  fVar13 = (float)FUN_004d3330();
  *pfVar3 = fVar13;
  return;
}

