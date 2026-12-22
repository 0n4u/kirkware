/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f8e80
 * RVA: 0x4F8E80
 * Ghidra symbol: FUN_1e5dd0f8e80
 * Signature: undefined FUN_1e5dd0f8e80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0f8e80(longlong param_1,undefined1 param_2,undefined1 *param_3,ulonglong param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_a8 [32];
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_78 [64];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  if (0x40 < param_4) {
    uVar2 = FUN_1e5dd101e70(0xb);
    iVar1 = FUN_1e5dd101710(uVar2,param_3,param_4,local_78);
    if (iVar1 != 0) goto LAB_1e5dd0f8f49;
    param_3 = local_78;
    param_4 = 0x40;
  }
  local_87 = (undefined1)param_4;
  local_88 = param_2;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = FUN_1e5dd101e70(0xb);
    iVar1 = FUN_1e5dd101f40(param_1,uVar2,0);
    if (iVar1 != 0) goto LAB_1e5dd0f8f49;
    iVar1 = FUN_1e5dd1021d0(param_1);
    if (iVar1 != 0) goto LAB_1e5dd0f8f49;
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  iVar1 = FUN_1e5dd1022e0(param_1,&local_88,2);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd1022e0(param_1,param_3,param_4);
  }
LAB_1e5dd0f8f49:
  FUN_1e5dd1016b0(local_78,0x40);
  return iVar1;
}

