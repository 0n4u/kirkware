/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd114cb0
 * RVA: 0x514CB0
 * Ghidra symbol: FUN_1e5dd114cb0
 * Signature: undefined FUN_1e5dd114cb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd114cb0(uint *param_1,undefined8 param_2,ulonglong param_3,uint param_4)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auStack_118 [32];
  undefined8 local_f8;
  ulonglong *local_f0;
  ulonglong local_e8 [2];
  uint local_d8 [36];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  uVar5 = 0;
  uVar3 = param_4 & 0xff | 0x2000000;
  if ((((uVar3 == 0x2000003) || (uVar3 == 0x2000004)) || (uVar3 == 0x2000005)) ||
     ((uVar3 == 0x2000008 || (uVar3 == 0x2000009)))) {
    uVar4 = 0x40;
LAB_1e5dd114dac:
    *param_1 = param_4;
  }
  else {
    if (((uVar3 == 0x200000a) || (uVar3 == 0x200000b)) ||
       ((uVar3 == 0x200000c || (uVar3 == 0x200000d)))) {
      uVar4 = 0x80;
      goto LAB_1e5dd114dac;
    }
    if (uVar3 == 0x2000010) {
      uVar4 = 0x90;
      goto LAB_1e5dd114dac;
    }
    if (uVar3 == 0x2000011) {
      uVar4 = 0x88;
      goto LAB_1e5dd114dac;
    }
    if (uVar3 == 0x2000012) {
      uVar4 = 0x68;
      goto LAB_1e5dd114dac;
    }
    *param_1 = param_4;
    uVar4 = uVar5;
    uVar2 = uVar5;
    if (uVar3 == 0x2000013) {
      uVar2 = 0x40;
      uVar4 = 0x48;
    }
    if (uVar4 < uVar2) {
      return -0x86;
    }
  }
  local_e8[0] = param_3;
  if (uVar4 < param_3) {
    local_f0 = local_e8;
    local_f8 = 0x90;
    iVar1 = FUN_1e5dd0fb170(param_4,param_2,param_3,local_d8);
    param_3 = local_e8[0];
    if (iVar1 != 0) goto LAB_1e5dd114f1f;
  }
  else if (param_3 != 0) {
    FUN_1e5dd16b4d0(local_d8,param_2);
  }
  if (param_3 != 0) {
    uVar2 = uVar5;
    if (0x3f < param_3) {
      do {
        *(uint *)((longlong)local_d8 + uVar2) = *(uint *)((longlong)local_d8 + uVar2) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 4) =
             *(uint *)((longlong)local_d8 + uVar2 + 4) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 8) =
             *(uint *)((longlong)local_d8 + uVar2 + 8) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0xc) =
             *(uint *)((longlong)local_d8 + uVar2 + 0xc) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x10) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x10) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x14) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x14) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x18) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x18) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x1c) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x1c) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x20) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x20) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x24) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x24) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x28) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x28) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x2c) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x2c) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x30) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x30) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x34) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x34) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x38) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x38) ^ 0x36363636;
        *(uint *)((longlong)local_d8 + uVar2 + 0x3c) =
             *(uint *)((longlong)local_d8 + uVar2 + 0x3c) ^ 0x36363636;
        uVar2 = uVar2 + 0x40;
      } while (uVar2 < (param_3 & 0xffffffffffffffc0));
    }
    for (; uVar2 < param_3; uVar2 = uVar2 + 1) {
      *(byte *)((longlong)local_d8 + uVar2) = *(byte *)((longlong)local_d8 + uVar2) ^ 0x36;
    }
  }
  FUN_1e5dd16b110((longlong)local_d8 + param_3,0x36,uVar4 - param_3);
  if (param_3 != 0) {
    do {
      uVar2 = uVar5 + 1;
      *(byte *)((longlong)param_1 + uVar5 + 0xf0) = *(byte *)((longlong)local_d8 + uVar5) ^ 0x6a;
      uVar5 = uVar2;
    } while (uVar2 < param_3);
  }
  FUN_1e5dd16b110((longlong)param_1 + param_3 + 0xf0,0x5c,uVar4 - param_3);
  iVar1 = FUN_1e5dd0fb410(param_1 + 2,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd0fb4c0(param_1 + 2,local_d8,uVar4);
  }
LAB_1e5dd114f1f:
  FUN_1e5dd1016b0(local_d8,0x90);
  return iVar1;
}

