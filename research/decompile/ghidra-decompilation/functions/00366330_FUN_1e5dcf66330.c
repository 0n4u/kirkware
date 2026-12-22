/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf66330
 * RVA: 0x366330
 * Ghidra symbol: FUN_1e5dcf66330
 * Signature: undefined FUN_1e5dcf66330(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf66330(undefined8 *param_1,undefined8 param_2,uint param_3,int param_4)

{
  undefined2 *puVar1;
  undefined1 auStack_48 [40];
  undefined8 local_20;
  undefined2 local_18;
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  local_20 = 0;
  local_18 = 0;
  puVar1 = (undefined2 *)((longlong)&local_20 + (longlong)param_4);
  for (; 99 < param_3; param_3 = param_3 / 100) {
    puVar1 = puVar1 + -1;
    *puVar1 = *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)(param_3 % 100) * 2);
  }
  if (param_3 < 10) {
    *(char *)((longlong)puVar1 + -1) = (char)param_3 + '0';
  }
  else {
    puVar1[-1] = *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)param_3 * 2);
  }
  *param_1 = param_2;
  FUN_1e5dcf63e60(param_2,&local_20,(undefined2 *)((longlong)&local_20 + (longlong)param_4));
  param_1[1] = param_2;
  return param_1;
}

