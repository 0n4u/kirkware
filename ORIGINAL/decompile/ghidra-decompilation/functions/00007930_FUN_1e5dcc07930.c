/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07930
 * RVA: 0x7930
 * Ghidra symbol: FUN_1e5dcc07930
 * Signature: undefined FUN_1e5dcc07930(void)
 */

bool FUN_1e5dcc07930(float *param_1,float *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_1[1] * DAT_1e5dd3d4a0c + *param_1 * DAT_1e5dd3d4a08 + param_1[2] * DAT_1e5dd3d4a10 +
          DAT_1e5dd3d4a14;
  if (0.001 <= ABS(fVar1)) {
    fVar2 = param_1[1] * DAT_1e5dd3d49dc + *param_1 * DAT_1e5dd3d49d8 + param_1[2] * DAT_1e5dd3d49e0
            + DAT_1e5dd3d49e4;
    *param_2 = fVar2;
    fVar3 = DAT_1e5dd3d49e8 * *param_1 + DAT_1e5dd3d49ec * param_1[1] + DAT_1e5dd3d49f0 * param_1[2]
            + DAT_1e5dd3d49f4;
    param_2[2] = fVar1;
    if (0.0 <= fVar1) {
      fVar3 = fVar3 / fVar1;
      *param_2 = fVar2 / fVar1;
      param_2[1] = fVar3;
      fVar1 = (float)DAT_1e5dd3d4a5c * (fVar2 / fVar1) * 0.5 + (float)DAT_1e5dd3d4a5c * 0.5;
      *param_2 = fVar1;
      fVar2 = (float)DAT_1e5dd3d4a60 * 0.5 - (float)DAT_1e5dd3d4a60 * fVar3 * 0.5;
      param_2[1] = fVar2;
      if (param_3 == '\0') {
        return true;
      }
      if ((float)DAT_1e5dd3d4a5c < fVar1) {
        return false;
      }
      if (fVar1 < 0.0) {
        return false;
      }
      if ((float)DAT_1e5dd3d4a60 < fVar2) {
        return false;
      }
      return 0.0 <= fVar2;
    }
    *param_2 = fVar2 / -fVar1;
    param_2[1] = fVar3 / -fVar1;
  }
  *param_2 = (float)DAT_1e5dd3d4a5c * *param_2 * 0.5 + (float)DAT_1e5dd3d4a5c * 0.5;
  param_2[1] = (float)DAT_1e5dd3d4a60 * 0.5 - (float)DAT_1e5dd3d4a60 * param_2[1] * 0.5;
  return false;
}

