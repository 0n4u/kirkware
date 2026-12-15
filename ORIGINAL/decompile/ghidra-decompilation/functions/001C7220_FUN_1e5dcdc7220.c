/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc7220
 * RVA: 0x1C7220
 * Ghidra symbol: FUN_1e5dcdc7220
 * Signature: undefined FUN_1e5dcdc7220(void)
 */

void FUN_1e5dcdc7220(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                    float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = 0.0;
  fVar1 = param_2;
  if (param_2 < param_3) {
    fVar3 = -1.0;
    fVar1 = param_3;
    param_3 = param_2;
  }
  fVar2 = fVar1;
  if (param_1 < fVar1) {
    fVar3 = -0.33333334 - fVar3;
    fVar2 = param_1;
    param_1 = fVar1;
  }
  fVar1 = fVar2;
  if (param_3 <= fVar2) {
    fVar1 = param_3;
  }
  *param_4 = ABS((fVar2 - param_3) / ((param_1 - fVar1) * 6.0 + 1e-20) + fVar3);
  *param_5 = (param_1 - fVar1) / (param_1 + 1e-20);
  *param_6 = param_1;
  return;
}

