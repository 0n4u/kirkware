/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07b00
 * RVA: 0x7B00
 * Ghidra symbol: FUN_1e5dcc07b00
 * Signature: undefined FUN_1e5dcc07b00(void)
 */

undefined8 FUN_1e5dcc07b00(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_res8 [2];
  float local_res10 [6];
  
  fVar4 = param_1[1] * DAT_1e5dd3d4a0c + *param_1 * DAT_1e5dd3d4a08 + param_1[2] * DAT_1e5dd3d4a10 +
          DAT_1e5dd3d4a14;
  fVar3 = DAT_1e5dd3d4a0c * param_2[1] + DAT_1e5dd3d4a08 * *param_2 + DAT_1e5dd3d4a10 * param_2[2] +
          DAT_1e5dd3d4a14;
  if ((0.001 <= ABS(fVar4)) && (0.001 <= ABS(fVar3))) {
    *param_3 = param_1[1] * DAT_1e5dd3d49dc + *param_1 * DAT_1e5dd3d49d8 +
               param_1[2] * DAT_1e5dd3d49e0 + DAT_1e5dd3d49e4;
    fVar2 = DAT_1e5dd3d49ec * param_1[1] + DAT_1e5dd3d49e8 * *param_1 + DAT_1e5dd3d49f0 * param_1[2]
            + DAT_1e5dd3d49f4;
    param_3[2] = fVar4;
    param_3[1] = fVar2;
    fVar5 = DAT_1e5dd3d49d8 * *param_2 + DAT_1e5dd3d49dc * param_2[1] + DAT_1e5dd3d49e0 * param_2[2]
            + DAT_1e5dd3d49e4;
    *param_4 = fVar5;
    fVar2 = DAT_1e5dd3d49e8 * *param_2 + DAT_1e5dd3d49ec * param_2[1] + DAT_1e5dd3d49f0 * param_2[2]
            + DAT_1e5dd3d49f4;
    param_4[2] = fVar3;
    param_4[1] = fVar2;
    if (fVar4 < 0.0) {
      local_res10[0] = 1.0;
      local_res8[0] = fVar4 / (fVar4 - fVar3);
      pfVar1 = local_res8;
      if (1.0 <= local_res8[0]) {
        pfVar1 = local_res10;
      }
      fVar2 = *pfVar1;
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      *param_3 = fVar2 * fVar5 + (1.0 - fVar2) * *param_3;
      fVar5 = param_4[1];
      param_3[2] = 0.001;
      param_3[1] = fVar2 * fVar5 + (1.0 - fVar2) * param_3[1];
    }
    if (fVar3 < 0.0) {
      local_res10[0] = 1.0;
      local_res8[0] = fVar3 / (fVar3 - fVar4);
      pfVar1 = local_res8;
      if (1.0 <= local_res8[0]) {
        pfVar1 = local_res10;
      }
      fVar2 = *pfVar1;
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      *param_4 = fVar2 * *param_3 + (1.0 - fVar2) * *param_4;
      fVar5 = param_3[1];
      param_4[2] = 0.001;
      param_4[1] = (1.0 - fVar2) * param_4[1] + fVar2 * fVar5;
    }
    fVar2 = *param_3;
    fVar5 = param_3[1];
    *param_3 = fVar2 / param_3[2];
    param_3[1] = fVar5 / param_3[2];
    *param_3 = (fVar2 / param_3[2]) * (float)DAT_1e5dd3d4a5c * 0.5 + (float)DAT_1e5dd3d4a5c * 0.5;
    param_3[1] = (float)DAT_1e5dd3d4a60 * 0.5 - (fVar5 / param_3[2]) * (float)DAT_1e5dd3d4a60 * 0.5;
    fVar2 = *param_4;
    fVar5 = param_4[1];
    *param_4 = fVar2 / param_4[2];
    param_4[1] = fVar5 / param_4[2];
    *param_4 = (fVar2 / param_4[2]) * (float)DAT_1e5dd3d4a5c * 0.5 + (float)DAT_1e5dd3d4a5c * 0.5;
    param_4[1] = (float)DAT_1e5dd3d4a60 * 0.5 - (fVar5 / param_4[2]) * (float)DAT_1e5dd3d4a60 * 0.5;
    if ((0.0 < fVar4) || (0.0 < fVar3)) {
      return 1;
    }
  }
  return 0;
}

