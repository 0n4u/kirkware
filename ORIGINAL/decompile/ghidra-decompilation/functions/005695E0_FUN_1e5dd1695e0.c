/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1695e0
 * RVA: 0x5695E0
 * Ghidra symbol: FUN_1e5dd1695e0
 * Signature: undefined FUN_1e5dd1695e0(void)
 */

float FUN_1e5dd1695e0(float param_1)

{
  float fVar1;
  
  if (((uint)param_1 & 0x7f800000) == 0x7f800000) {
    if (((uint)param_1 & 0x7fffff) != 0) {
      fVar1 = (float)FUN_1e5dd0e06d0(param_1);
      return fVar1;
    }
    if ((int)param_1 < 0) goto LAB_1e5dd169617;
  }
  if (-1 < (int)param_1 || ABS(param_1) == 0.0) {
    return SQRT(param_1);
  }
LAB_1e5dd169617:
  fVar1 = (float)FUN_1e5dd0e0570("sqrtf",5,0xffc00000,1,8,0x21,param_1,0,1);
  return fVar1;
}

