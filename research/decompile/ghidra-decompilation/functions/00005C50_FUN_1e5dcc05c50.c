/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05c50
 * RVA: 0x5C50
 * Ghidra symbol: FUN_1e5dcc05c50
 * Signature: undefined FUN_1e5dcc05c50(void)
 */

void FUN_1e5dcc05c50(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float local_res8 [2];
  float local_res10 [6];
  
  local_res10[0] = 89.0;
  local_res8[0] = -89.0;
  pfVar2 = local_res8;
  if (-89.0 <= *param_1) {
    pfVar2 = param_1;
  }
  pfVar1 = local_res10;
  if (*param_1 <= 89.0) {
    pfVar1 = pfVar2;
  }
  *param_1 = *pfVar1;
  fVar3 = (float)FUN_1e5dd167440(param_1[1] + 180.0);
  if (fVar3 < 0.0) {
    fVar3 = fVar3 + 360.0;
  }
  param_1[2] = 0.0;
  param_1[1] = fVar3 - 180.0;
  return;
}

