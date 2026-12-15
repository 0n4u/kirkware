/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05a4e0
 * RVA: 0x45A4E0
 * Ghidra symbol: FUN_1e5dd05a4e0
 * Signature: undefined FUN_1e5dd05a4e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd05a4e0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  FUN_1e5dd055560(param_1,&local_58);
  *param_2 = local_58;
  param_2[1] = uStack_50;
  param_2[2] = local_48;
  param_2[3] = uStack_40;
  return 0;
}

