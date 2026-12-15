/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05e20
 * RVA: 0x5E20
 * Ghidra symbol: FUN_1e5dcc05e20
 * Signature: undefined FUN_1e5dcc05e20(void)
 */

ulonglong FUN_1e5dcc05e20(float *param_1,float *param_2)

{
  ulonglong uVar1;
  float fVar2;
  
  fVar2 = (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
          (*param_1 - *param_2) * (*param_1 - *param_2) +
          (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]);
  if (0.0 <= fVar2) {
    return (ulonglong)(uint)SQRT(fVar2);
  }
  uVar1 = FUN_1e5dd1695e0(fVar2);
  return uVar1;
}

