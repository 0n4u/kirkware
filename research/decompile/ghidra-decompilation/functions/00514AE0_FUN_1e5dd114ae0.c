/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd114ae0
 * RVA: 0x514AE0
 * Ghidra symbol: FUN_1e5dd114ae0
 * Signature: undefined FUN_1e5dd114ae0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd114ae0(uint *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 auStack_a8 [32];
  undefined8 local_88 [2];
  undefined1 local_78 [64];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  uVar2 = *param_1;
  uVar4 = 0;
  uVar1 = uVar2 & 0xff | 0x2000000;
  local_88[0] = 0;
  if (uVar1 == 0x2000003) {
    uVar4 = 0x40;
  }
  else if (uVar1 == 0x2000004) {
    uVar4 = 0x40;
  }
  else if (uVar1 == 0x2000005) {
    uVar4 = 0x40;
  }
  else if (uVar1 == 0x2000008) {
    uVar4 = 0x40;
  }
  else if (uVar1 == 0x2000009) {
    uVar4 = 0x40;
  }
  else if (uVar1 == 0x200000a) {
    uVar4 = 0x80;
  }
  else if (uVar1 == 0x200000b) {
    uVar4 = 0x80;
  }
  else if (uVar1 == 0x200000c) {
    uVar4 = 0x80;
  }
  else if (uVar1 == 0x200000d) {
    uVar4 = 0x80;
  }
  else if (uVar1 == 0x2000010) {
    uVar4 = 0x90;
  }
  else if (uVar1 == 0x2000011) {
    uVar4 = 0x88;
  }
  else if (uVar1 == 0x2000012) {
    uVar4 = 0x68;
  }
  else if (uVar1 == 0x2000013) {
    uVar4 = 0x48;
  }
  uVar3 = FUN_1e5dd0fb2c0(param_1 + 2,local_78,0x40,local_88);
  if ((int)uVar3 == 0) {
    uVar2 = FUN_1e5dd0fb410(param_1 + 2,uVar2);
    uVar3 = (ulonglong)uVar2;
    if (uVar2 == 0) {
      uVar2 = FUN_1e5dd0fb4c0(param_1 + 2,param_1 + 0x3c,uVar4);
      uVar3 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        uVar2 = FUN_1e5dd0fb4c0(param_1 + 2,local_78,local_88[0]);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 == 0) {
          uVar2 = FUN_1e5dd0fb2c0(param_1 + 2,local_78,0x40,local_88);
          uVar3 = (ulonglong)uVar2;
          if (uVar2 == 0) {
            FUN_1e5dd16b4d0(param_2,local_78,param_3);
          }
        }
      }
    }
    FUN_1e5dd1016b0(local_78,local_88[0]);
  }
  return uVar3;
}

