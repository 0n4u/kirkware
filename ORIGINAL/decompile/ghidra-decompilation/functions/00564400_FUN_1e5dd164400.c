/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd164400
 * RVA: 0x564400
 * Ghidra symbol: FUN_1e5dd164400
 * Signature: undefined FUN_1e5dd164400(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd164400(undefined8 param_1,int *param_2)

{
  longlong lVar1;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  local_48 = param_1;
  lVar1 = FUN_1e5dd101680(&local_48,&local_40);
  if (lVar1 == 0) {
    return 0xffffffff;
  }
  *param_2 = local_2c + 0x76c;
  param_2[1] = local_30 + 1;
  param_2[2] = local_34;
  param_2[3] = local_38;
  param_2[4] = local_3c;
  param_2[5] = local_40;
  return 0;
}

