/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0947a0
 * RVA: 0x4947A0
 * Ghidra symbol: FUN_1e5dd0947a0
 * Signature: undefined FUN_1e5dd0947a0(void)
 */

undefined8
FUN_1e5dd0947a0(ulonglong *param_1,undefined8 param_2,longlong param_3,longlong *param_4,
               longlong param_5)

{
  undefined8 uVar1;
  ulonglong local_res8;
  
  param_1[1] = 0;
  uVar1 = FUN_1e5dd094640(param_1,0,param_3,param_4,param_5);
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  if (*param_1 < 0x4000000000000000) {
    uVar1 = FUN_1e5dd094640(&local_res8,0,param_3,param_4,param_5);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (local_res8 <= (ulonglong)(param_5 - *param_4)) {
      uVar1 = FUN_1e5dd08b930(param_1,param_2,*param_4 + param_3);
      *param_4 = *param_4 + local_res8;
      return uVar1;
    }
  }
  return 9;
}

