/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fd170
 * RVA: 0x4FD170
 * Ghidra symbol: FUN_1e5dd0fd170
 * Signature: undefined FUN_1e5dd0fd170(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0fd170(undefined4 *param_1,byte param_2,undefined8 param_3,longlong param_4)

{
  undefined1 uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined1 auStack_68 [32];
  uint local_48;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  uVar1 = 0;
  local_38 = 0x1100;
  uVar3 = param_4 * 8;
  local_34 = 0;
  local_2c = 0;
  local_24 = 0;
  if (0xfff8 < uVar3) {
    uVar3 = 0xffff;
  }
  param_1[2] = param_1[2] | 1;
  local_36 = (undefined2)uVar3;
  uVar4 = param_2 | 0x2000000;
  local_30 = 0x1400;
  if (uVar4 == 0x2000003) {
    uVar1 = 0x10;
  }
  else if (uVar4 == 0x2000004) {
    uVar1 = 0x14;
  }
  else if (uVar4 == 0x2000005) {
    uVar1 = 0x14;
  }
  else if (uVar4 == 0x2000008) {
    uVar1 = 0x1c;
  }
  else if (uVar4 == 0x2000009) {
    uVar1 = 0x20;
  }
  else if (uVar4 == 0x200000a) {
    uVar1 = 0x30;
  }
  else if (uVar4 == 0x200000b) {
    uVar1 = 0x40;
  }
  else if (uVar4 == 0x200000c) {
    uVar1 = 0x1c;
  }
  else if (uVar4 == 0x200000d) {
    uVar1 = 0x20;
  }
  else if (uVar4 == 0x2000010) {
    uVar1 = 0x1c;
  }
  else if (uVar4 == 0x2000011) {
    uVar1 = 0x20;
  }
  else if (uVar4 == 0x2000012) {
    uVar1 = 0x30;
  }
  else if (uVar4 == 0x2000013) {
    uVar1 = 0x40;
  }
  local_48 = param_2 | 0x3800000;
  *(undefined1 *)(param_1 + 1) = uVar1;
  iVar2 = thunk_FUN_1e5dd115000(param_1 + 4,&local_38,param_3);
  if (iVar2 == 0) {
    *param_1 = 1;
  }
  FUN_1e5dd101f30(&local_38);
  return iVar2;
}

