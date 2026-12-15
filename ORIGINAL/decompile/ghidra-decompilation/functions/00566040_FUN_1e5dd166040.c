/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd166040
 * RVA: 0x566040
 * Ghidra symbol: FUN_1e5dd166040
 * Signature: undefined FUN_1e5dd166040(void)
 */

float FUN_1e5dd166040(float param_1,float param_2)

{
  double dVar1;
  float fVar2;
  double dVar3;
  
  dVar1 = (double)param_1;
  dVar3 = (double)param_2;
  if ((ulonglong)ABS(dVar1) >> 0x34 == 0x7ff) {
    if (((ulonglong)dVar1 & 0xfffffffffffff) == 0) goto LAB_1e5dd16615f;
    if ((ulonglong)ABS(dVar3) >> 0x34 != 0x7ff) goto LAB_1e5dd166141;
  }
  else if ((ulonglong)ABS(dVar3) >> 0x34 != 0x7ff) {
    dVar3 = SQRT(dVar3 * dVar3 + dVar1 * dVar1);
    if (3.4028234663852886e+38 < dVar3) {
      fVar2 = (float)FUN_1e5dd0e0570("_hypotf",0x18,0x7f800000,3,0x11,0x22,param_1,param_2,2);
      return fVar2;
    }
    return (float)dVar3;
  }
  if (((ulonglong)dVar3 & 0xfffffffffffff) != 0) {
LAB_1e5dd166141:
    return param_1 * param_1 + param_2 * param_2;
  }
LAB_1e5dd16615f:
  FUN_1e5dd0e4490(0);
  return INFINITY;
}

