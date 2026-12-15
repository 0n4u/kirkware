/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc40b80
 * RVA: 0x40B80
 * Ghidra symbol: FUN_1e5dcc40b80
 * Signature: undefined FUN_1e5dcc40b80(void)
 */

uint FUN_1e5dcc40b80(float *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float local_38 [14];
  
  local_38[2] = 1.0;
  local_38[0] = 0.0;
  local_38[5] = 1.0;
  local_38[3] = 0.0;
  local_38[8] = 1.0;
  local_38[6] = 0.0;
  local_38[1] = param_1[1] * param_2[1] + *param_1 * *param_2 + param_1[2] * param_2[2];
  pfVar3 = local_38;
  if (0.0 <= local_38[1]) {
    pfVar3 = local_38 + 1;
  }
  pfVar2 = local_38 + 2;
  if (local_38[1] <= 1.0) {
    pfVar2 = pfVar3;
  }
  local_38[4] = *pfVar2 * 0.65 + 0.35;
  pfVar3 = local_38 + 3;
  if (0.0 <= local_38[4]) {
    pfVar3 = local_38 + 4;
  }
  pfVar2 = local_38 + 5;
  if (local_38[4] <= 1.0) {
    pfVar2 = pfVar3;
  }
  local_38[7] = *pfVar2 * 0.72 + 0.28;
  pfVar3 = local_38 + 6;
  if (0.0 <= local_38[7]) {
    pfVar3 = local_38 + 7;
  }
  pfVar2 = local_38 + 8;
  if (local_38[7] <= 1.0) {
    pfVar2 = pfVar3;
  }
  fVar1 = *pfVar2;
  return ((int)((float)(param_3 >> 8 & 0xff) * fVar1) & 0xffU |
         ((int)((float)(param_3 >> 0x10 & 0xff) * fVar1) & 0xffU) << 8) << 8 |
         (int)((float)(param_3 & 0xff) * fVar1) & 0xffU | param_3 & 0xff000000;
}

