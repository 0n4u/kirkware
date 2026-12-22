/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb3670
 * RVA: 0x1B3670
 * Ghidra symbol: FUN_1e5dcdb3670
 * Signature: undefined FUN_1e5dcdb3670(void)
 */

void FUN_1e5dcdb3670(longlong param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_98;
  undefined4 local_90;
  float local_88;
  float local_84;
  undefined4 local_80;
  
  fVar4 = (float)FUN_1e5dcdb1ab0(*(undefined8 *)(param_1 + 0x30),0,0x3ff0000000000000);
  uVar5 = FUN_1e5dcdb1ab0(*(undefined8 *)(param_1 + 0x30),0,0x401921fb60000000);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  local_80 = 0;
  fVar7 = fVar2 * fVar2 + fVar1 * fVar1;
  if (fVar7 < 0.0) {
    fVar7 = (float)FUN_1e5dd1695e0(fVar7);
  }
  else {
    fVar7 = SQRT(fVar7);
  }
  local_88 = (float)FUN_1e5dd166610(-fVar3,fVar7);
  local_88 = local_88 * 57.295776;
  local_84 = (float)FUN_1e5dd166610(fVar2,fVar1);
  local_84 = local_84 * 57.295776;
  local_98 = 0;
  local_90 = 0;
  local_a8 = 0;
  local_a0 = 0.0;
  local_b8 = 0;
  local_b0 = 0.0;
  FUN_1e5dcc06020(&local_88,&local_98,&local_a8,&local_b8);
  fVar7 = (float)FUN_1e5dd169290(uVar5);
  fVar7 = fVar7 * fVar4;
  fVar6 = (float)FUN_1e5dd166ed0(uVar5);
  fVar6 = fVar6 * fVar4;
  *param_2 = fVar1 - ((float)local_b8 * param_3 * fVar6 + (float)local_a8 * param_3 * fVar7);
  param_2[1] = fVar2 - (local_b8._4_4_ * param_3 * fVar6 + local_a8._4_4_ * param_3 * fVar7);
  param_2[2] = fVar3 - (local_b0 * param_3 * fVar6 + local_a0 * param_3 * fVar7);
  return;
}

