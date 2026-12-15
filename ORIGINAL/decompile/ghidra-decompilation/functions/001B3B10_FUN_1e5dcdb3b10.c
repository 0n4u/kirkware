/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb3b10
 * RVA: 0x1B3B10
 * Ghidra symbol: FUN_1e5dcdb3b10
 * Signature: undefined FUN_1e5dcdb3b10(void)
 */

void FUN_1e5dcdb3b10(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_88;
  float local_84;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  
  FUN_1e5dcdb18a0(param_1,&local_c8);
  fVar2 = param_2[1];
  fVar8 = *param_2;
  fVar6 = param_3 * 0.017453292 * 0.5;
  fVar4 = param_2[2];
  fVar1 = (float)FUN_1e5dd169290(fVar6);
  fVar7 = (fVar8 * local_c4 + fVar2 * local_b4 + fVar4 * local_a4) * fVar1;
  fVar9 = (fVar8 * local_c8 + fVar2 * local_b8 + fVar4 * local_a8) * fVar1;
  fVar1 = (fVar8 * local_c0 + fVar2 * local_b0 + fVar4 * local_a0) * fVar1;
  fVar2 = (float)FUN_1e5dd166ed0(fVar6);
  local_f8 = (1.0 - (fVar7 + fVar7) * fVar7) - (fVar1 + fVar1) * fVar1;
  fVar6 = fVar2 + fVar2;
  fVar4 = fVar9 + fVar9;
  local_d8 = (fVar9 + fVar9) * fVar1 - (fVar2 + fVar2) * fVar7;
  local_e8 = (fVar2 + fVar2) * fVar1 + (fVar9 + fVar9) * fVar7;
  local_ec = 0;
  local_dc = 0;
  local_cc = 0;
  local_f4 = fVar7 * fVar4 - fVar1 * fVar6;
  local_d0 = 1.0 - fVar9 * fVar4;
  local_e0 = fVar1 * (fVar7 + fVar7);
  local_e4 = local_d0 - (fVar1 + fVar1) * fVar1;
  local_d4 = local_e0 + fVar9 * fVar6;
  local_e0 = local_e0 - fVar9 * fVar6;
  local_d0 = local_d0 - fVar7 * (fVar7 + fVar7);
  fVar8 = 0.0;
  local_f0 = fVar1 * fVar4 + fVar7 * fVar6;
  FUN_1e5dcdb3890(&local_c8,&local_f8,&local_98);
  fVar2 = local_88 * local_88 + local_98 * local_98;
  if (fVar2 < 0.0) {
    uVar3 = FUN_1e5dd1695e0(fVar2);
    fVar2 = (float)uVar3;
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  else {
    uVar5 = 0;
    fVar2 = SQRT(fVar2);
  }
  fVar4 = (float)FUN_1e5dd166610(local_78 ^ 0x80000000,CONCAT44(uVar5,fVar2));
  if (fVar2 <= 0.001) {
    local_88 = -local_94;
    local_98 = local_84;
  }
  else {
    fVar8 = (float)FUN_1e5dd166610(local_74,local_70);
    fVar8 = fVar8 * 57.295776;
  }
  fVar2 = (float)FUN_1e5dd166610(local_88,local_98);
  *param_1 = fVar4 * 57.295776;
  param_1[1] = fVar2 * 57.295776;
  param_1[2] = fVar8;
  return;
}

