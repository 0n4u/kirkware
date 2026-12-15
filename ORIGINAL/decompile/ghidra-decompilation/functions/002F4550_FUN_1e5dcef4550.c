/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef4550
 * RVA: 0x2F4550
 * Ghidra symbol: FUN_1e5dcef4550
 * Signature: undefined FUN_1e5dcef4550(void)
 */

void FUN_1e5dcef4550(undefined8 param_1,longlong param_2,undefined8 param_3)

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
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined4 local_130;
  float local_128;
  float local_124;
  float local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  float local_f0;
  undefined8 local_e8;
  float local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  
  uVar4 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar4 * 8) + 0x10) <
       DAT_1e5dd77f2ec) && (FUN_1e5dd09be68(&DAT_1e5dd77f2ec), DAT_1e5dd77f2ec == -1)) {
    DAT_1e5dd77f2a8 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_forwardspeed");
    _Init_thread_footer(&DAT_1e5dd77f2ec);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar4 * 8) + 0x10) <
       DAT_1e5dd77f2c4) && (FUN_1e5dd09be68(&DAT_1e5dd77f2c4), DAT_1e5dd77f2c4 == -1)) {
    DAT_1e5dd77f288 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_sidespeed");
    _Init_thread_footer(&DAT_1e5dd77f2c4);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar4 * 8) + 0x10) <
       DAT_1e5dd77f2c0) && (FUN_1e5dd09be68(&DAT_1e5dd77f2c0), DAT_1e5dd77f2c0 == -1)) {
    DAT_1e5dd77f2c8 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_upspeed");
    _Init_thread_footer(&DAT_1e5dd77f2c0);
  }
  local_138 = 0;
  local_130 = 0;
  local_148 = 0;
  local_140 = 0;
  local_f8 = 0;
  local_f0 = 0.0;
  local_118 = 0;
  local_110 = 0;
  local_108 = 0;
  local_100 = 0;
  local_e8 = 0;
  local_e0 = 0.0;
  local_d8 = *(undefined8 *)(param_2 + 8);
  local_d0 = *(undefined4 *)(param_2 + 0x10);
  FUN_1e5dcc06020(param_3,&local_138,&local_148,&local_f8);
  FUN_1e5dcc06020(&local_d8,&local_118,&local_108,&local_e8);
  fVar12 = (float)local_138;
  fVar8 = (float)local_138 * (float)local_138 + local_138._4_4_ * local_138._4_4_;
  if (fVar8 < 0.0) {
    fVar8 = (float)FUN_1e5dd1695e0();
  }
  else {
    fVar8 = SQRT(fVar8);
  }
  fVar9 = (float)local_148 * (float)local_148 + local_148._4_4_ * local_148._4_4_;
  if (fVar9 < 0.0) {
    fVar9 = (float)FUN_1e5dd1695e0();
  }
  else {
    fVar9 = SQRT(fVar9);
  }
  fVar14 = (float)local_118;
  fVar5 = local_118._4_4_;
  fVar10 = (float)local_118 * (float)local_118 + local_118._4_4_ * local_118._4_4_;
  if (fVar10 < 0.0) {
    fVar10 = (float)FUN_1e5dd1695e0();
  }
  else {
    fVar10 = SQRT(fVar10);
  }
  fVar5 = (1.0 / fVar10) * fVar5;
  fVar14 = (1.0 / fVar10) * fVar14;
  fVar10 = (float)local_108;
  fVar6 = local_108._4_4_;
  fVar11 = (float)local_108 * (float)local_108 + local_108._4_4_ * local_108._4_4_;
  if (fVar11 < 0.0) {
    fVar11 = (float)FUN_1e5dd1695e0();
  }
  else {
    fVar11 = SQRT(fVar11);
  }
  fVar17 = local_e0;
  local_128 = (1.0 / fVar11) * fVar6;
  fVar10 = (1.0 / fVar11) * fVar10;
  if (local_e0 * local_e0 < 0.0) {
    fVar6 = (float)FUN_1e5dd1695e0();
  }
  else {
    fVar6 = SQRT(local_e0 * local_e0);
  }
  fVar17 = (1.0 / fVar6) * fVar17;
  pfVar1 = (float *)(param_2 + 0x14);
  fVar6 = *pfVar1;
  fVar16 = (1.0 / fVar8) * fVar12 * fVar6;
  fVar11 = (1.0 / fVar8) * local_138._4_4_ * fVar6;
  fVar6 = fVar6 * 0.0;
  pfVar2 = (float *)(param_2 + 0x18);
  fVar12 = *pfVar2;
  fVar15 = (1.0 / fVar9) * (float)local_148 * fVar12;
  fVar9 = (1.0 / fVar9) * local_148._4_4_ * fVar12;
  fVar12 = fVar12 * 0.0;
  pfVar3 = (float *)(param_2 + 0x1c);
  fVar8 = *pfVar3 * 0.0;
  local_124 = fVar12;
  local_120 = fVar6;
  if (local_f0 * local_f0 < 0.0) {
    fVar7 = (float)FUN_1e5dd1695e0();
  }
  else {
    fVar7 = SQRT(local_f0 * local_f0);
  }
  fVar13 = (1.0 / fVar7) * local_f0 * *pfVar3;
  fVar7 = fVar13 * 0.0;
  *pfVar1 = fVar15 * fVar14 + fVar9 * fVar5 + fVar12 * 0.0 +
            fVar16 * fVar14 + fVar11 * fVar5 + fVar6 * 0.0 + fVar8 * fVar14 + fVar8 * fVar5 + fVar7;
  *pfVar2 = fVar15 * fVar10 + fVar9 * local_128 + fVar12 * 0.0 +
            fVar16 * fVar10 + fVar11 * local_128 + fVar6 * 0.0 +
            fVar8 * fVar10 + fVar8 * local_128 + fVar7;
  *pfVar3 = fVar9 * 0.0 + fVar15 * 0.0 + fVar17 * local_124 +
            fVar11 * 0.0 + fVar16 * 0.0 + fVar17 * local_120 +
            fVar8 * 0.0 + fVar8 * 0.0 + fVar17 * fVar13;
  fVar12 = (float)FUN_1e5dd0d3330();
  *pfVar1 = fVar12;
  fVar12 = (float)FUN_1e5dd0d3330();
  *pfVar2 = fVar12;
  fVar12 = (float)FUN_1e5dd0d3330();
  *pfVar3 = fVar12;
  return;
}

