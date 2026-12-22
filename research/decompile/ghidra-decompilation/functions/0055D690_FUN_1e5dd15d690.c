/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15d690
 * RVA: 0x55D690
 * Ghidra symbol: FUN_1e5dd15d690
 * Signature: undefined FUN_1e5dd15d690(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd15d690(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,ulonglong param_7,int param_8,
               undefined8 param_9,undefined8 param_10)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 auStack_d8 [32];
  ulonglong local_b8;
  undefined8 *local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_88 [64];
  ulonglong local_48;
  
  uVar4 = param_9;
  uVar1 = param_7;
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  if (param_8 == 0) {
    uVar5 = param_1 & 0xff | 0x2000000;
    if (uVar5 == 0x2000003) {
      local_b8 = 0x10;
    }
    else if (uVar5 == 0x2000004) {
      local_b8 = 0x14;
    }
    else if (uVar5 == 0x2000005) {
      local_b8 = 0x14;
    }
    else if (uVar5 == 0x2000008) {
      local_b8 = 0x1c;
    }
    else if (uVar5 == 0x2000009) {
      local_b8 = 0x20;
    }
    else if (uVar5 == 0x200000a) {
      local_b8 = 0x30;
    }
    else if (uVar5 == 0x200000b) {
      local_b8 = 0x40;
    }
    else if (uVar5 == 0x200000c) {
      local_b8 = 0x1c;
    }
    else if (uVar5 == 0x200000d) {
      local_b8 = 0x20;
    }
    else if (uVar5 == 0x2000010) {
      local_b8 = 0x1c;
    }
    else if (uVar5 == 0x2000011) {
      local_b8 = 0x20;
    }
    else if (uVar5 == 0x2000012) {
      local_b8 = 0x30;
    }
    else {
      uVar2 = 0;
      if (uVar5 == 0x2000013) {
        uVar2 = 0x40;
      }
      local_b8 = (ulonglong)uVar2;
    }
    local_b0 = &param_7;
    iVar3 = FUN_1e5dd0fb170(param_1,param_6,param_7,local_88);
    local_a8 = param_7;
    if (iVar3 != 0) {
      uVar4 = FUN_1e5dd1178a0(iVar3,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
      return uVar4;
    }
  }
  else {
    if (0x40 < param_7) {
      return 0xffff9400;
    }
    FUN_1e5dd16b4d0(local_88,param_6,param_7);
    local_a8 = uVar1;
  }
  local_98 = param_10;
  local_a0 = uVar4;
  local_b0 = (undefined8 *)local_88;
  local_b8 = param_5;
  uVar4 = FUN_1e5dd15dc90(param_1,param_2,param_3,param_4);
  return uVar4;
}

