/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f9790
 * RVA: 0x4F9790
 * Ghidra symbol: FUN_1e5dd0f9790
 * Signature: undefined FUN_1e5dd0f9790(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0f9790(longlong param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
                         ulonglong param_5)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  if (0x400 < param_3) {
    return 0xffffffca;
  }
  if (0x100 < param_5) {
    return 0xffffffc8;
  }
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  if ((*(int *)(param_1 + 0x20) < *(int *)(param_1 + 0x10)) || (*(int *)(param_1 + 0x14) != 0)) {
    uVar3 = FUN_1e5dd0f9940(0,param_4,param_5,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  else if (param_5 != 0) {
    uVar1 = FUN_1e5dd0f91f0(&local_88,param_4);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_1e5dd0f9902;
    uVar1 = FUN_1e5dd0f95e0(param_1,&local_88);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_1e5dd0f9902;
  }
  for (; param_3 != 0; param_3 = param_3 - uVar3) {
    iVar2 = 3;
    while( true ) {
      uVar1 = *(uint *)(iVar2 * 4 + param_1);
      uVar1 = (uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18) + 1;
      *(uint *)(iVar2 * 4 + param_1) =
           uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 * 0x1000000;
      if ((uVar1 != 0) || (iVar2 == 0)) break;
      iVar2 = iVar2 + -1;
    }
    uVar1 = FUN_1e5dd102da0(param_1 + 0x28,1,param_1,local_58);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_1e5dd0f9902;
    uVar3 = param_3;
    if (0x10 < param_3) {
      uVar3 = 0x10;
    }
    FUN_1e5dd16b4d0(param_2,local_58,uVar3);
    param_2 = param_2 + uVar3;
  }
  uVar1 = FUN_1e5dd0f95e0(param_1,&local_88);
  uVar3 = (ulonglong)uVar1;
  if (uVar1 == 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
LAB_1e5dd0f9902:
  FUN_1e5dd1016b0(&local_88,0x40);
  return uVar3;
}

