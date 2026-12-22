/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffd3e0
 * RVA: 0x3FD3E0
 * Ghidra symbol: FUN_1e5dcffd3e0
 * Signature: undefined FUN_1e5dcffd3e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcffd3e0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  FUN_1e5dcffba80(param_2,&local_48);
  iVar1 = FUN_1e5dcffa030(param_1,param_2,&local_48,param_2 + 0xa0);
  if (iVar1 == 0) {
    *(undefined8 *)(param_2 + 0xa0) = local_48;
    *(undefined8 *)(param_2 + 0xa8) = uStack_40;
    *(undefined8 *)(param_2 + 0xb0) = local_38;
    *(undefined8 *)(param_2 + 0xb8) = uStack_30;
    *(undefined8 *)(param_2 + 0xc0) = local_28;
    *(undefined8 *)(param_2 + 200) = uStack_20;
    *(undefined8 *)(param_2 + 0xd0) = local_18;
  }
  return;
}

