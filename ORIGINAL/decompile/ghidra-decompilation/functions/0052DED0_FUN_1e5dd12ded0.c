/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12ded0
 * RVA: 0x52DED0
 * Ghidra symbol: FUN_1e5dd12ded0
 * Signature: undefined FUN_1e5dd12ded0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd12ded0(longlong param_1,undefined4 param_2,longlong param_3,undefined8 param_4,
                   undefined8 param_5,longlong param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined1 local_9a;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  iVar1 = FUN_1e5dd131440(param_1,param_4,0);
  if (iVar1 == 0) {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    iVar1 = FUN_1e5dd131480(param_1,0x40,&local_88,&local_88);
    if ((iVar1 != 0) || (iVar1 = FUN_1e5dd1327f0(param_1 + 0x88,&local_88), iVar1 != 0))
    goto LAB_1e5dd12dfaa;
    *(undefined4 *)(param_1 + 0xe8) = 1;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xec) = param_2;
    FUN_1e5dd1016b0(&local_88,0x40);
  }
  else {
LAB_1e5dd12dfaa:
    FUN_1e5dd1016b0(&local_88,0x40);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (*(int *)(param_1 + 0xe8) != 1) {
    return -0x54;
  }
  *(longlong *)(param_1 + 0xd8) = *(longlong *)(param_1 + 0xd8) + param_6;
  iVar1 = FUN_1e5dd132870(param_1 + 0x88,param_5);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(int *)(param_1 + 0xe8) == 1) {
    *(undefined4 *)(param_1 + 0xe8) = 2;
    iVar1 = FUN_1e5dd12e190(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else if (*(int *)(param_1 + 0xe8) != 2) {
    return -0x54;
  }
  *(longlong *)(param_1 + 0xe0) = *(longlong *)(param_1 + 0xe0) + param_3;
  if (*(int *)(param_1 + 0xec) == 0) {
    iVar1 = FUN_1e5dd131480(param_1,param_3,param_7,param_8);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_1e5dd132870(param_1 + 0x88,param_8,param_3);
  }
  else {
    iVar1 = FUN_1e5dd132870(param_1 + 0x88,param_7,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_1e5dd131480(param_1,param_3,param_7,param_8);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  if (iVar1 == 0) {
    return -0x54;
  }
  if (iVar1 == 1) {
    iVar1 = FUN_1e5dd12e190(param_1);
  }
  else {
    if ((iVar1 != 2) || (uVar2 = *(uint *)(param_1 + 0xe0) & 0xf, uVar2 == 0)) goto LAB_1e5dd12e111;
    local_a8 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_9a = 0;
    iVar1 = FUN_1e5dd132870(param_1 + 0x88,&local_a8,0x10 - uVar2);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_1e5dd12e111:
  local_98 = *(undefined8 *)(param_1 + 0xd8);
  local_90 = *(undefined8 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe8) = 3;
  iVar1 = FUN_1e5dd132870(param_1 + 0x88,&local_98,0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd132690(param_1 + 0x88,param_9);
  }
  return iVar1;
}

