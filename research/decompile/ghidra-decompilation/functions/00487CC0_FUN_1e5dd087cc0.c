/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087cc0
 * RVA: 0x487CC0
 * Ghidra symbol: FUN_1e5dd087cc0
 * Signature: undefined FUN_1e5dd087cc0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd087cc0(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auStack_f8 [32];
  undefined1 local_d8 [192];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  cVar1 = FUN_1e5dd088a40(local_d8);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dd088160(param_1,local_d8,param_3);
  }
  else {
    uVar2 = 8;
  }
  return uVar2;
}

