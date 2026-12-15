/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdff9b0
 * RVA: 0x1FF9B0
 * Ghidra symbol: FUN_1e5dcdff9b0
 * Signature: undefined FUN_1e5dcdff9b0(void)
 */

void FUN_1e5dcdff9b0(longlong param_1,undefined8 param_2,undefined4 param_3,int param_4,
                    float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_res8;
  
  fVar5 = param_5 / 15.0;
  if (fVar5 <= 1.0) {
    fVar5 = 1.0;
  }
  param_5 = param_5 - fVar5 * 0.5;
  local_res8._4_4_ = (float)((ulonglong)param_2 >> 0x20);
  local_res8._0_4_ = (float)param_2;
  fVar4 = param_5 / 3.0;
  fVar3 = fVar5 * 0.25 + (float)local_res8 + fVar4;
  fVar2 = (fVar5 * 0.25 + local_res8._4_4_ + param_5) - fVar4 * 0.5;
  if (param_4 == 0) {
    fVar1 = fVar3 + fVar4;
    local_res8 = CONCAT44(fVar2 - fVar4,fVar1);
    FUN_1e5dcddf1a0(param_1 + 0x78,&local_res8);
    local_res8 = CONCAT44(fVar2,fVar3);
    FUN_1e5dcddf1a0(param_1 + 0x78,&local_res8);
LAB_1e5dcdffb6e:
    local_res8 = CONCAT44(fVar2 + fVar4,fVar1);
  }
  else {
    if (param_4 == 1) {
      local_res8 = CONCAT44(fVar2 - fVar4,fVar3 - fVar4);
      FUN_1e5dcddf1a0(param_1 + 0x78,&local_res8);
      local_res8 = CONCAT44(fVar2,fVar3);
      FUN_1e5dcddf1a0(param_1 + 0x78,&local_res8);
      fVar1 = fVar4 / 30.0 + (fVar3 - fVar4);
      goto LAB_1e5dcdffb6e;
    }
    if (param_4 == 2) {
      fVar1 = fVar2 + fVar4;
    }
    else {
      local_res8 = param_2;
      if (param_4 != 3) goto LAB_1e5dcdffb85;
      fVar1 = fVar2 - fVar4;
    }
    local_res8 = CONCAT44(fVar1,fVar3 - fVar4);
    FUN_1e5dcddf1a0(param_1 + 0x78,&local_res8);
    local_res8 = CONCAT44(fVar2,fVar3);
    FUN_1e5dcddf1a0(param_1 + 0x78,&local_res8);
    local_res8 = CONCAT44(fVar1,fVar3 + fVar4);
  }
  FUN_1e5dcddf1a0(param_1 + 0x78,&local_res8);
LAB_1e5dcdffb85:
  FUN_1e5dcdf7b00(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_3,0,
                  fVar5);
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

