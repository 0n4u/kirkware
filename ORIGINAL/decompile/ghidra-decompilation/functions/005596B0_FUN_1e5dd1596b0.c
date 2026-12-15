/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1596b0
 * RVA: 0x5596B0
 * Ghidra symbol: FUN_1e5dd1596b0
 * Signature: undefined FUN_1e5dd1596b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd1596b0(longlong *param_1,int param_2,undefined8 param_3,undefined4 param_4,
                    undefined8 param_5,longlong param_6)

{
  undefined1 auStack_278 [32];
  undefined1 *local_258;
  longlong local_250;
  undefined1 local_248 [512];
  ulonglong local_48;
  
  if (param_1 != (longlong *)0x0) {
    local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_278;
    if (((*param_1 != 0) && (*(longlong *)(*param_1 + 0x28) != 0)) && (param_2 <= DAT_1e5dd3e8f10))
    {
      FUN_1e5dcc2b4f0(local_248,0x200,"%s(X)",param_5);
      local_258 = local_248;
      local_250 = param_6;
      FUN_1e5dd1597b0(param_1,param_2,param_3,param_4);
      FUN_1e5dcc2b4f0(local_248,0x200,"%s(Y)",param_5);
      local_250 = param_6 + 0x10;
      local_258 = local_248;
      FUN_1e5dd1597b0(param_1,param_2,param_3,param_4);
    }
  }
  return;
}

