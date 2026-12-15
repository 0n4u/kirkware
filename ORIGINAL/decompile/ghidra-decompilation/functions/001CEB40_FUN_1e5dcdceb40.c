/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdceb40
 * RVA: 0x1CEB40
 * Ghidra symbol: FUN_1e5dcdceb40
 * Signature: undefined FUN_1e5dcdceb40(void)
 */

void FUN_1e5dcdceb40(longlong param_1,float *param_2,float *param_3,float *param_4,
                    undefined8 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_res8;
  float fStackX_c;
  float local_res10;
  float local_res14;
  
  fVar1 = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x28);
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar4 = (*(float *)(param_1 + 0x20) - fVar5) * *param_3 + fVar5;
  fVar3 = (*(float *)(param_1 + 0x24) - fVar6) * param_3[1] + fVar6;
  fVar5 = ((fVar5 - fVar2) * *param_3 + fVar2) - fVar4;
  fVar6 = ((fVar6 - fVar1) * param_3[1] + fVar1) - fVar3;
  local_res10 = fVar5;
  local_res14 = fVar6;
  FUN_1e5dcdce590(&local_res8,param_1,&local_res10);
  *(ulonglong *)param_4 = CONCAT44(fVar3,fVar4);
  if (*param_3 == 0.0) {
    *param_4 = *param_4 - (local_res8 - fVar5);
  }
  if (param_3[1] == 0.0) {
    param_4[1] = param_4[1] - (fStackX_c - fVar6);
  }
  *param_5 = CONCAT44(fStackX_c,local_res8);
  return;
}

