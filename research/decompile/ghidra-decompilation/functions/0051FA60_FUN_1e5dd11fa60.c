/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11fa60
 * RVA: 0x51FA60
 * Ghidra symbol: FUN_1e5dd11fa60
 * Signature: undefined FUN_1e5dd11fa60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd11fa60(undefined4 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 auStack_78 [32];
  undefined1 local_58 [24];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  FUN_1e5dd101f30(local_58);
  uVar2 = FUN_1e5dd101e70(3);
  iVar1 = FUN_1e5dd101f40(local_58,uVar2,0);
  if ((iVar1 == 0) && (iVar1 = FUN_1e5dd1021d0(local_58), iVar1 == 0)) {
    iVar1 = FUN_1e5dd1022e0(local_58,param_4,param_5);
    if ((iVar1 == 0) &&
       ((iVar1 = FUN_1e5dd1022e0(local_58,param_3,8), iVar1 == 0 &&
        (iVar1 = FUN_1e5dd1019e0(local_58,&local_40), iVar1 == 0)))) {
      if (0x10 < param_2) {
        *param_1 = local_40;
        param_1[1] = uStack_3c;
        param_1[2] = uStack_38;
        param_1[3] = uStack_34;
        iVar1 = FUN_1e5dd1021d0(local_58);
        if ((iVar1 != 0) || (iVar1 = FUN_1e5dd1022e0(local_58,&local_40,0x10), iVar1 != 0))
        goto LAB_1e5dd11fbc1;
        iVar1 = FUN_1e5dd1022e0(local_58,param_4,param_5);
        if ((iVar1 != 0) || (iVar1 = FUN_1e5dd1022e0(local_58,param_3,8), iVar1 != 0))
        goto LAB_1e5dd11fbc1;
        iVar1 = FUN_1e5dd1019e0(local_58,&local_40);
        if (iVar1 != 0) goto LAB_1e5dd11fbc1;
        uVar3 = 0x10;
        if (param_2 < 0x20) {
          uVar3 = param_2 - 0x10;
        }
        param_1 = param_1 + 4;
        param_2 = uVar3;
      }
      FUN_1e5dd16b4d0(param_1,&local_40,param_2);
    }
  }
LAB_1e5dd11fbc1:
  FUN_1e5dd101aa0(local_58);
  FUN_1e5dd1016b0(&local_40,0x10);
  return iVar1;
}

