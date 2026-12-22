/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd101cf0
 * RVA: 0x501CF0
 * Ghidra symbol: FUN_1e5dd101cf0
 * Signature: undefined FUN_1e5dd101cf0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd101cf0(longlong *param_1,undefined1 *param_2,ulonglong param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_98 [32];
  undefined1 local_78 [64];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  if (((param_1 == (longlong *)0x0) || (lVar3 = *param_1, lVar3 == 0)) || (param_1[2] == 0)) {
    return -0x5100;
  }
  if (*(byte *)(lVar3 + 5) < param_3) {
    iVar2 = FUN_1e5dd1021d0(param_1);
    if (((iVar2 != 0) || (iVar2 = FUN_1e5dd1022e0(param_1,param_2,param_3), iVar2 != 0)) ||
       (iVar2 = FUN_1e5dd1019e0(param_1,local_78), iVar2 != 0)) goto LAB_1e5dd101e09;
    lVar3 = *param_1;
    param_2 = local_78;
    param_3 = (ulonglong)*(byte *)(lVar3 + 4);
  }
  lVar1 = param_1[2];
  lVar3 = (ulonglong)*(byte *)(lVar3 + 5) + lVar1;
  FUN_1e5dd16b110(lVar1,0x36);
  FUN_1e5dd16b110(lVar3,0x5c,*(undefined1 *)(*param_1 + 5));
  FUN_1e5dd0f9b40(lVar1,lVar1,param_2,param_3);
  FUN_1e5dd0f9b40(lVar3,lVar3);
  iVar2 = FUN_1e5dd1021d0(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_1e5dd1022e0(param_1,lVar1,*(undefined1 *)(*param_1 + 5));
  }
LAB_1e5dd101e09:
  FUN_1e5dd1016b0(local_78,0x40);
  return iVar2;
}

