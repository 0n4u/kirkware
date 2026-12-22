/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0631e0
 * RVA: 0x4631E0
 * Ghidra symbol: FUN_1e5dd0631e0
 * Signature: undefined FUN_1e5dd0631e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0631e0(int *param_1,longlong param_2)

{
  int iVar1;
  undefined1 auStack_f8 [32];
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  byte local_60 [32];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  FUN_1e5dd060a70(param_1 + 10);
  param_1[0x14] = 1;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_1e5dd061c40(&local_88,param_1 + 10);
  FUN_1e5dd060f70(&local_d8,&local_88,&DAT_1e5dd1c17e0);
  FUN_1e5dd0626e0(&local_88,&local_88,param_1 + 0x14);
  local_d8 = local_d8 + param_1[0x14];
  local_d4 = local_d4 + param_1[0x15];
  FUN_1e5dd061c40(&local_b0,&local_d8);
  FUN_1e5dd060f70(&local_b0,&local_b0,&local_d8);
  FUN_1e5dd061c40(param_1,&local_b0);
  FUN_1e5dd060f70(param_1,param_1,&local_d8);
  FUN_1e5dd060f70(param_1,param_1,&local_88);
  FUN_1e5dd061870(param_1,param_1);
  FUN_1e5dd060f70(param_1,param_1,&local_b0);
  FUN_1e5dd060f70(param_1,param_1,&local_88);
  FUN_1e5dd061c40(&local_b0,param_1);
  FUN_1e5dd060f70(&local_b0,&local_b0,&local_d8);
  FUN_1e5dd0626e0(&local_d8,&local_b0,&local_88);
  FUN_1e5dd062790(local_60,&local_d8);
  iVar1 = FUN_1e5dd05d030(local_60,0x20);
  if (iVar1 == 0) {
    local_d8 = local_88 + local_b0;
    local_d4 = local_84 + local_ac;
    local_d0 = local_80 + local_a8;
    local_cc = local_7c + local_a4;
    local_c8 = local_78 + local_a0;
    local_c4 = local_74 + local_9c;
    local_c0 = local_70 + local_98;
    local_bc = local_6c + local_94;
    local_b8 = local_68 + local_90;
    local_b4 = local_64 + local_8c;
    FUN_1e5dd062790(local_60,&local_d8);
    iVar1 = FUN_1e5dd05d030(local_60,0x20);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    FUN_1e5dd060f70(param_1,param_1,&DAT_1e5dd1c1830);
  }
  FUN_1e5dd062790(local_60,param_1);
  if ((local_60[0] & 1) == *(byte *)(param_2 + 0x1f) >> 7) {
    *param_1 = -*param_1;
    param_1[1] = -param_1[1];
    param_1[2] = -param_1[2];
    param_1[3] = -param_1[3];
    param_1[4] = -param_1[4];
    param_1[5] = -param_1[5];
    param_1[6] = -param_1[6];
    param_1[7] = -param_1[7];
    param_1[8] = -param_1[8];
    param_1[9] = -param_1[9];
  }
  FUN_1e5dd060f70(param_1 + 0x1e,param_1,param_1 + 10);
  return 0;
}

