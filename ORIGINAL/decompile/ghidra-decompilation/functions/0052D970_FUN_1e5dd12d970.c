/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12d970
 * RVA: 0x52D970
 * Ghidra symbol: FUN_1e5dd12d970
 * Signature: undefined FUN_1e5dd12d970(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd12d970(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5)

{
  int iVar1;
  undefined1 auStack_88 [32];
  undefined8 *local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  local_68 = &local_58;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  iVar1 = FUN_1e5dd12b960(param_1 + 0x48,param_1 + 0x10,0x10,&local_50);
  if (iVar1 == 0) {
    FUN_1e5dd0f9b40(param_5,param_4,(longlong)&local_50 + param_2,param_3);
    FUN_1e5dd1016b0(&local_50,0x10);
    iVar1 = 0;
  }
  else {
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x10;
    FUN_1e5dd1016b0(&local_50,0x10);
  }
  return iVar1;
}

