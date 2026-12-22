/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001bb0
 * RVA: 0x401BB0
 * Ghidra symbol: FUN_1e5dd001bb0
 * Signature: undefined FUN_1e5dd001bb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd001bb0(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  local_28 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_1e5dcff9a50(param_2,param_3);
  FUN_1e5dd001ef0(param_2,&local_58);
  FUN_1e5dcff9ab0(param_2);
  iVar1 = FUN_1e5dcffa030(param_1,param_2,&local_58,param_3 + 0x2a0);
  if (iVar1 == 0) {
    *(undefined8 *)(param_3 + 0x2a0) = local_58;
    *(undefined8 *)(param_3 + 0x2a8) = uStack_50;
    *(undefined8 *)(param_3 + 0x2b0) = local_48;
    *(undefined8 *)(param_3 + 0x2b8) = uStack_40;
    *(undefined8 *)(param_3 + 0x2c0) = local_38;
    *(undefined8 *)(param_3 + 0x2c8) = uStack_30;
    *(undefined8 *)(param_3 + 0x2d0) = local_28;
  }
  return;
}

