/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd060280
 * RVA: 0x460280
 * Ghidra symbol: FUN_1e5dd060280
 * Signature: undefined FUN_1e5dd060280(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd060280(longlong param_1,longlong param_2,longlong param_3,char param_4,longlong param_5,
               byte param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined1 auStack_278 [32];
  undefined8 local_258;
  undefined8 local_250;
  longlong local_240;
  undefined1 local_200 [384];
  ulonglong local_80;
  
  local_80 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_278;
  local_240 = param_2;
  if ((param_2 == 0) && (param_5 != 0)) {
    FUN_1e5dd055d90();
  }
  if (param_1 == 0) {
    FUN_1e5dd055d90();
  }
  if (0x3f < (byte)(param_4 - 1U)) {
    FUN_1e5dd055d90();
  }
  if ((param_3 == 0) && (param_6 != 0)) {
    FUN_1e5dd055d90();
  }
  if (param_6 < 0x41) {
    if (param_6 == 0) {
      iVar1 = FUN_1e5dd060150(local_200,param_4,param_7,param_8);
      goto LAB_1e5dd06034d;
    }
  }
  else {
    FUN_1e5dd055d90();
  }
  local_250 = param_8;
  local_258 = param_7;
  iVar1 = FUN_1e5dd05ff40(local_200,param_4,param_3,param_6);
LAB_1e5dd06034d:
  if (iVar1 < 0) {
    FUN_1e5dd055d90();
  }
  FUN_1e5dd0603a0(local_200,local_240,param_5);
  FUN_1e5dd05fdc0(local_200,param_1,param_4);
  return 0;
}

