/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fcdb0
 * RVA: 0x4FCDB0
 * Ghidra symbol: FUN_1e5dd0fcdb0
 * Signature: undefined FUN_1e5dd0fcdb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0fcdb0(longlong param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined1 auStack_138 [32];
  int local_118;
  undefined4 local_110;
  undefined1 local_10c [228];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_138;
  if (param_2 == 0x8000609) {
    *(undefined8 *)(param_1 + 8) = 0x20;
    return 0;
  }
  uVar5 = 0;
  if ((char)param_2 != '\0') {
    uVar5 = param_2 & 0xff | 0x2000000;
  }
  uVar3 = uVar5 | 0x2000000;
  if (uVar3 == 0x2000003) {
    uVar4 = 0x10;
  }
  else if (uVar3 == 0x2000004) {
    uVar4 = 0x14;
  }
  else if (uVar3 == 0x2000005) {
    uVar4 = 0x14;
  }
  else if (uVar3 == 0x2000008) {
    uVar4 = 0x1c;
  }
  else if (uVar3 == 0x2000009) {
    uVar4 = 0x20;
  }
  else if (uVar3 == 0x200000a) {
LAB_1e5dd0fcedb:
    uVar4 = 0x30;
  }
  else if (uVar3 == 0x200000b) {
    uVar4 = 0x40;
  }
  else if (uVar3 == 0x200000c) {
    uVar4 = 0x1c;
  }
  else if (uVar3 == 0x200000d) {
    uVar4 = 0x20;
  }
  else if (uVar3 == 0x2000010) {
    uVar4 = 0x1c;
  }
  else if (uVar3 == 0x2000011) {
    uVar4 = 0x20;
  }
  else {
    if (uVar3 == 0x2000012) goto LAB_1e5dd0fcedb;
    uVar1 = 0;
    if (uVar3 == 0x2000013) {
      uVar1 = 0x40;
    }
    uVar4 = (ulonglong)uVar1;
    if (uVar3 != 0x2000013) {
      return -0x86;
    }
  }
  local_118 = 0;
  local_110 = 0;
  FUN_1e5dd16b110(local_10c,0,0xdc);
  if (local_118 == 0) {
    if ((uVar5 & 0x7f000000) != 0x2000000) {
      return -0x87;
    }
    FUN_1e5dd16b110(&local_110,0,0xe0);
    iVar2 = FUN_1e5dd114540(&local_110,uVar5);
    if (iVar2 == 0) {
      local_118 = 1;
    }
    else if (iVar2 == -0x86) {
      iVar2 = -0x86;
      goto LAB_1e5dd0fcf79;
    }
    if (iVar2 != 0) goto LAB_1e5dd0fcf79;
  }
  else {
    iVar2 = -0x89;
LAB_1e5dd0fcf79:
    if (local_118 == 0) goto LAB_1e5dd0fcfa5;
    if (local_118 == 1) {
      FUN_1e5dd113fa0(&local_110);
    }
    local_118 = 0;
  }
  if ((local_118 != 0) && (local_118 == 1)) {
    FUN_1e5dd113fa0(&local_110);
  }
LAB_1e5dd0fcfa5:
  if (iVar2 != 0) {
    return iVar2;
  }
  param_2 = param_2 & 0xffffff00;
  if (param_2 != 0x8000100) {
    if (param_2 == 0x8000400) {
      *(ulonglong *)(param_1 + 8) = uVar4;
      return 0;
    }
    if (param_2 != 0x8000500) {
      if (param_2 == 0x8000200) {
        if (uVar5 + 0xfdfffff7 < 2) {
          *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
          return 0;
        }
      }
      else if ((param_2 == 0x8000300) && (uVar5 + 0xfdfffff7 < 2)) {
        *(undefined8 *)(param_1 + 8) = 0x30;
        return 0;
      }
      return -0x86;
    }
  }
  *(ulonglong *)(param_1 + 8) = uVar4 * 0xff;
  return 0;
}

