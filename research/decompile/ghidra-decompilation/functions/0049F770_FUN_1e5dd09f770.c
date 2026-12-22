/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09f770
 * RVA: 0x49F770
 * Ghidra symbol: FUN_1e5dd09f770
 * Signature: undefined FUN_1e5dd09f770(void)
 */

float * FUN_1e5dd09f770(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  
  if ((ulonglong)((longlong)param_2 - (longlong)param_1) < 0x20) {
    if ((ulonglong)((longlong)param_2 - (longlong)param_1) < 0x10) goto LAB_1e5dd09f7ae;
  }
  else if ((DAT_1e5dd2f8bdc & 0x20) != 0) {
    pfVar1 = (float *)FUN_1e5dd09eea0(param_1,param_2,0);
    return pfVar1;
  }
  if ((DAT_1e5dd2f8bdc & 4) != 0) {
    pfVar1 = (float *)FUN_1e5dd09f0b0(param_1,param_2,0);
    return pfVar1;
  }
LAB_1e5dd09f7ae:
  fVar2 = INFINITY;
  pfVar1 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (*param_1 < fVar2) {
      pfVar1 = param_1;
      fVar2 = *param_1;
    }
  }
  return pfVar1;
}

