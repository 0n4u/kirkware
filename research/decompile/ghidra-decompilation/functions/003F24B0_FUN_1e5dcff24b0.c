/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff24b0
 * RVA: 0x3F24B0
 * Ghidra symbol: FUN_1e5dcff24b0
 * Signature: undefined FUN_1e5dcff24b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcff24b0(longlong param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  undefined1 auStack_148 [32];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_148;
  if (((param_3 == 0xb) || (param_3 == 0x2733)) || (param_3 == 0x2734)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1e5dd0126f0(param_3,local_128,0x100);
    FUN_1e5dcfe9190(param_1,"Immediate connect fail for %s: %s",param_2,uVar1);
    uVar1 = 7;
    *(int *)(param_1 + 0xcb0) = param_3;
  }
  return uVar1;
}

