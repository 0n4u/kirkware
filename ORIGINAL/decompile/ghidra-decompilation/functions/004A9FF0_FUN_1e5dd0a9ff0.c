/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a9ff0
 * RVA: 0x4A9FF0
 * Ghidra symbol: FUN_1e5dd0a9ff0
 * Signature: undefined FUN_1e5dd0a9ff0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined2 * FUN_1e5dd0a9ff0(undefined8 param_1,undefined2 *param_2,undefined8 *param_3)

{
  undefined1 auStack_98 [32];
  longlong *local_78;
  undefined8 *local_68;
  ulonglong local_60;
  longlong local_58 [7];
  longlong *local_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  local_60 = param_3[2];
  if (local_60 < 0x7e) {
    local_20 = (longlong *)0x0;
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    local_78 = local_58;
    local_68 = param_3;
    FUN_1e5dd0aa4f0(param_1,param_2,&local_68);
    if (local_20 != (longlong *)0x0) {
      (**(code **)(*local_20 + 0x20))
                (local_20,CONCAT71((int7)((ulonglong)local_58 >> 8),local_20 != local_58));
    }
  }
  else {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 4) = 0;
    *(undefined8 *)(param_2 + 8) = 0;
  }
  return param_2;
}

