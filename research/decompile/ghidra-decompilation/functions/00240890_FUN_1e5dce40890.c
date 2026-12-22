/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce40890
 * RVA: 0x240890
 * Ghidra symbol: FUN_1e5dce40890
 * Signature: undefined FUN_1e5dce40890(void)
 */

float * FUN_1e5dce40890(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                       float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = 1.0 - param_6;
  fVar5 = fVar3 * fVar3;
  fVar6 = param_6 * param_6;
  fVar3 = (param_6 + param_6) * fVar3;
  fVar4 = fVar5 - fVar3;
  fVar3 = fVar3 - fVar6;
  fVar1 = param_4[1];
  fVar2 = param_2[1];
  *param_1 = (*param_3 * 3.0 * fVar4 - *param_2 * 3.0 * fVar5) + *param_4 * 3.0 * fVar3 +
             *param_5 * 3.0 * fVar6;
  param_1[1] = (param_3[1] * 3.0 * fVar4 - fVar2 * 3.0 * fVar5) + fVar1 * 3.0 * fVar3 +
               param_5[1] * 3.0 * fVar6;
  return param_1;
}

