/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13e500
 * RVA: 0x53E500
 * Ghidra symbol: FUN_1e5dd13e500
 * Signature: undefined FUN_1e5dd13e500(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd13e500(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                   ulonglong param_5,ulonglong param_6,ulonglong param_7,undefined8 param_8)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 auStack_f8 [32];
  ulonglong local_d8;
  longlong local_c8;
  longlong local_c0;
  undefined1 local_b8 [32];
  undefined1 local_98 [64];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  iVar2 = FUN_1e5dd101ba0(*param_1);
  lVar5 = 0x40;
  if (iVar2 == 10) {
    lVar5 = 0x80;
  }
  local_c0 = param_1[2] + lVar5;
  local_c8 = lVar5;
  bVar1 = FUN_1e5dd101b90(*param_1);
  uVar4 = (ulonglong)bVar1;
  FUN_1e5dd101f30(local_b8);
  iVar2 = FUN_1e5dd101f40(local_b8,*param_1,0);
  if (((iVar2 == 0) && (iVar2 = FUN_1e5dd1022e0(param_1,param_2,param_3), iVar2 == 0)) &&
     (iVar2 = FUN_1e5dd1022e0(param_1,param_4,param_6), iVar2 == 0)) {
    FUN_1e5dd16b110(param_8,0x21,uVar4);
    for (; param_6 <= param_7; param_6 = param_6 + 1) {
      iVar2 = FUN_1e5dd1018b0(local_b8,param_1);
      if (((iVar2 != 0) || (iVar2 = FUN_1e5dd1019e0(local_b8,local_98), iVar2 != 0)) ||
         ((uVar3 = DAT_1e5dd3e8ab8 ^ param_6 ^ param_5, local_d8 = uVar4,
          FUN_1e5dd115700(-1 - ((longlong)(-(uVar3 >> 1) | -uVar3) >> 0x3f),param_8,local_98,0),
          param_6 < param_7 && (iVar2 = FUN_1e5dd1022e0(param_1,param_4 + param_6,1), iVar2 != 0))))
      goto LAB_1e5dd13e70e;
      lVar5 = local_c8;
    }
    iVar2 = FUN_1e5dd1019e0(param_1,local_98);
    if (((iVar2 == 0) && (iVar2 = FUN_1e5dd1021d0(param_1), iVar2 == 0)) &&
       ((iVar2 = FUN_1e5dd1022e0(param_1,local_c0,lVar5), iVar2 == 0 &&
        ((iVar2 = FUN_1e5dd1022e0(param_1,param_8,uVar4), iVar2 == 0 &&
         (iVar2 = FUN_1e5dd1019e0(param_1,param_8), iVar2 == 0)))))) {
      iVar2 = FUN_1e5dd101c90(param_1);
    }
  }
LAB_1e5dd13e70e:
  FUN_1e5dd101aa0(local_b8);
  return iVar2;
}

