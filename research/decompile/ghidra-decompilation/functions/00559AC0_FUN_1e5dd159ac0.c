/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd159ac0
 * RVA: 0x559AC0
 * Ghidra symbol: FUN_1e5dd159ac0
 * Signature: undefined FUN_1e5dd159ac0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd159ac0(longlong *param_1,int param_2,undefined8 param_3,undefined4 param_4,
                    undefined8 param_5,int param_6)

{
  undefined1 auStack_268 [32];
  undefined1 *local_248;
  int local_240;
  undefined1 local_238 [512];
  ulonglong local_38;
  
  if (param_1 != (longlong *)0x0) {
    local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_268;
    if ((((*param_1 != 0) && (*(longlong *)(*param_1 + 0x28) != 0)) && (param_2 <= DAT_1e5dd3e8f10))
       && (param_6 != -0x6900)) {
      local_240 = -param_6;
      local_248 = (undefined1 *)CONCAT44(local_248._4_4_,param_6);
      FUN_1e5dcc2b4f0(local_238,0x200,"%s() returned %d (-0x%04x)\n",param_5);
      local_248 = local_238;
      (**(code **)(*param_1 + 0x28))(*(undefined8 *)(*param_1 + 0x30),param_2,param_3,param_4);
    }
  }
  return;
}

