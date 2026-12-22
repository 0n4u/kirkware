/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd126fd0
 * RVA: 0x526FD0
 * Ghidra symbol: FUN_1e5dd126fd0
 * Signature: undefined FUN_1e5dd126fd0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd126fd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  undefined1 auStack_128 [32];
  undefined1 local_108 [224];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_128;
  if (param_4 < 2) {
    FUN_1e5dd16b110(local_108,0,0xd8);
    iVar1 = FUN_1e5dd127290(local_108,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd1273a0(local_108,param_1,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd127110(local_108,param_3);
      }
    }
    FUN_1e5dd1016b0(local_108,0xd8);
  }
  else {
    iVar1 = -0x75;
  }
  return iVar1;
}

