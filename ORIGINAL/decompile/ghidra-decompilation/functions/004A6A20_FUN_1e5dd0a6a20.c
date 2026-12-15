/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6a20
 * RVA: 0x4A6A20
 * Ghidra symbol: FUN_1e5dd0a6a20
 * Signature: undefined FUN_1e5dd0a6a20(void)
 */

void FUN_1e5dd0a6a20(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  
  if ((ulonglong)param_3[3] < 0x10) {
    lVar1 = param_3[2] + (longlong)param_3;
  }
  else {
    lVar1 = *param_3 + param_3[2];
    param_3 = (longlong *)*param_3;
  }
  if (0xf < (ulonglong)param_2[3]) {
    FUN_1e5dd0a6750(*param_2,*param_2 + param_2[2],param_3,lVar1);
    return;
  }
  FUN_1e5dd0a6750(param_2,param_2[2] + (longlong)param_2,param_3,lVar1);
  return;
}

