/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd075920
 * RVA: 0x475920
 * Ghidra symbol: FUN_1e5dd075920
 * Signature: undefined FUN_1e5dd075920(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd075920(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
               ulonglong param_5,longlong param_6,ulonglong param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 auStack_1e8 [32];
  undefined1 *local_1c8;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_160;
  longlong local_158;
  undefined4 *local_150;
  longlong local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  longlong local_130;
  longlong local_128;
  longlong local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined1 local_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  
  local_60 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1e8;
  local_128 = param_6;
  local_148 = param_4;
  local_120 = param_1;
  local_118 = param_3;
  local_110 = param_2;
  FUN_1e5dd0765e0(param_9,param_8,local_100);
  local_158 = 0;
  if (0x3f < param_7) {
    local_150 = (undefined4 *)(param_6 + 0x18);
    local_130 = 0x28 - param_6;
    do {
      local_160 = local_150[5];
      uVar1 = local_150[2];
      uVar2 = local_150[3];
      uVar3 = local_150[4];
      uVar4 = local_150[6];
      uVar5 = local_150[7];
      uVar6 = local_150[8];
      uVar7 = local_150[9];
      local_140 = local_150[-2];
      local_13c = local_150[-1];
      local_138 = *local_150;
      local_134 = local_150[1];
      local_80 = *(undefined8 *)(local_150 + -6);
      uStack_78 = *(undefined8 *)(local_150 + -4);
      FUN_1e5dd076db0(local_100,&local_80,&local_140);
      local_174 = local_160;
      local_1a0 = uVar4;
      local_19c = uVar5;
      local_198 = uVar6;
      local_194 = uVar7;
      local_180 = uVar1;
      local_17c = uVar2;
      local_178 = uVar3;
      FUN_1e5dd076db0(local_100,&local_180,&local_1a0);
      local_150 = local_150 + 0x10;
      local_158 = local_158 + 0x40;
      param_6 = local_128;
      param_1 = local_120;
    } while ((ulonglong)(local_130 + (longlong)local_150) <= param_7);
  }
  lVar10 = 0;
  lVar11 = local_158;
  if (local_158 + 0x20U <= param_7) {
    puVar9 = (undefined4 *)(local_158 + 0x18 + param_6);
    do {
      local_180 = puVar9[-2];
      local_17c = puVar9[-1];
      local_178 = *puVar9;
      local_174 = puVar9[1];
      local_1a0 = puVar9[-6];
      local_19c = puVar9[-5];
      local_198 = puVar9[-4];
      local_194 = puVar9[-3];
      FUN_1e5dd076db0(local_100,&local_1a0,&local_180);
      puVar9 = puVar9 + 8;
      lVar11 = lVar11 + 0x20;
    } while ((ulonglong)((8 - param_6) + (longlong)puVar9) <= param_7);
  }
  if ((param_7 & 0x1f) != 0) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    FUN_1e5dd16b4d0(&local_80,param_6 + lVar11);
    local_180 = (undefined4)local_70;
    local_17c = local_70._4_4_;
    local_178 = (undefined4)uStack_68;
    local_174 = uStack_68._4_4_;
    local_1a0 = (undefined4)local_80;
    local_19c = local_80._4_4_;
    local_198 = (undefined4)uStack_78;
    local_194 = uStack_78._4_4_;
    FUN_1e5dd076db0(local_100,&local_1a0,&local_180);
  }
  if (0x1f < param_5) {
    lVar12 = local_148 - param_1;
    lVar11 = param_1;
    do {
      FUN_1e5dd0763e0(lVar11,lVar12 + lVar11,local_100);
      lVar11 = lVar11 + 0x20;
      lVar10 = lVar10 + 0x20;
    } while ((ulonglong)((0x20 - param_1) + lVar11) <= param_5);
  }
  uVar8 = (uint)param_5 & 0x1f;
  if ((param_5 & 0x1f) != 0) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    FUN_1e5dd16b4d0(&local_80,local_148 + lVar10,uVar8);
    FUN_1e5dd0763e0(&local_180,&local_80,local_100);
    FUN_1e5dd16b4d0(lVar10 + param_1,&local_180,uVar8);
  }
  local_1c8 = local_100;
  FUN_1e5dd076930(local_110,local_118,param_7,param_5);
  return 0;
}

