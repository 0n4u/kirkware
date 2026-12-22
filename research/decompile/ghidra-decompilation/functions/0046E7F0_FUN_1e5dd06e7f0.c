/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06e7f0
 * RVA: 0x46E7F0
 * Ghidra symbol: FUN_1e5dd06e7f0
 * Signature: undefined FUN_1e5dd06e7f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd06e7f0(undefined8 param_1,int *param_2,int *param_3)

{
  undefined1 auStack_88 [32];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  local_68 = *param_2 + *param_3;
  local_64 = param_2[1] + param_3[1];
  local_60 = param_2[2] + param_3[2];
  local_5c = param_2[3] + param_3[3];
  local_58 = param_2[4] + param_3[4];
  local_54 = param_2[5] + param_3[5];
  local_50 = param_2[6] + param_3[6];
  local_4c = param_2[7] + param_3[7];
  local_48 = param_2[8] + param_3[8];
  local_44 = param_2[9] + param_3[9];
  FUN_1e5dd0626e0(local_40,param_3,param_2);
  FUN_1e5dd060d10(local_40,local_40);
  FUN_1e5dd060f70(param_1,&local_68,local_40);
  return;
}

