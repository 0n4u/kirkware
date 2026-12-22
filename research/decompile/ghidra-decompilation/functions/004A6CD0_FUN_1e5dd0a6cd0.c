/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6cd0
 * RVA: 0x4A6CD0
 * Ghidra symbol: FUN_1e5dd0a6cd0
 * Signature: undefined FUN_1e5dd0a6cd0(void)
 */

void FUN_1e5dd0a6cd0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((ulonglong)param_2[3] < 0x10) {
    lVar1 = param_2[2] + (longlong)param_2;
  }
  else {
    lVar1 = *param_2 + param_2[2];
    param_2 = (longlong *)*param_2;
  }
  if (0xf < (ulonglong)param_1[3]) {
    FUN_1e5dd0a6750(*param_1,*param_1 + param_1[2],param_2,lVar1);
    return;
  }
  FUN_1e5dd0a6750(param_1,param_1[2] + (longlong)param_1,param_2,lVar1);
  return;
}

