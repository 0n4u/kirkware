/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05d0f0
 * RVA: 0x45D0F0
 * Ghidra symbol: FUN_1e5dd05d0f0
 * Signature: undefined FUN_1e5dd05d0f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd05d0f0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
               ulonglong param_5,longlong param_6,ulonglong param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_148 [32];
  undefined1 *local_128;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong local_108;
  longlong local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 local_c8 [96];
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_148;
  local_e8 = param_6;
  local_100 = param_4;
  local_e0 = param_3;
  local_d8 = param_2;
  local_68 = param_1;
  FUN_1e5dd05d990(param_9,param_8,local_c8);
  lVar10 = 0;
  lVar8 = 8 - param_6;
  local_108 = lVar8;
  if (0x1f < param_7) {
    puVar6 = (undefined4 *)(param_6 + 0x18);
    do {
      local_f8 = puVar6[-6];
      uVar1 = puVar6[-2];
      uVar2 = puVar6[-1];
      uVar3 = *puVar6;
      uVar4 = puVar6[1];
      local_f4 = puVar6[-5];
      local_f0 = puVar6[-4];
      local_ec = puVar6[-3];
      FUN_1e5dd05e3f0(local_c8,&local_f8);
      local_118 = uVar1;
      uStack_114 = uVar2;
      uStack_110 = uVar3;
      uStack_10c = uVar4;
      FUN_1e5dd05e3f0(local_c8,&local_118);
      puVar6 = puVar6 + 8;
      lVar10 = lVar10 + 0x20;
      param_6 = local_e8;
      param_1 = local_68;
    } while ((ulonglong)((longlong)puVar6 + lVar8) <= param_7);
  }
  lVar8 = local_108;
  lVar9 = 0;
  if (lVar10 + 0x10U <= param_7) {
    puVar6 = (undefined4 *)(lVar10 + 8 + param_6);
    do {
      local_118 = puVar6[-2];
      uStack_114 = puVar6[-1];
      uStack_110 = *puVar6;
      uStack_10c = puVar6[1];
      FUN_1e5dd05e3f0(local_c8,&local_118);
      puVar6 = puVar6 + 4;
      lVar10 = lVar10 + 0x10;
    } while ((ulonglong)((longlong)puVar6 + lVar8) <= param_7);
  }
  if ((param_7 & 0xf) != 0) {
    local_68 = 0;
    uStack_60 = 0;
    FUN_1e5dd16b4d0(&local_68,param_6 + lVar10);
    local_118 = (undefined4)local_68;
    uStack_114 = local_68._4_4_;
    uStack_110 = (undefined4)uStack_60;
    uStack_10c = uStack_60._4_4_;
    FUN_1e5dd05e3f0(local_c8,&local_118);
  }
  lVar8 = local_100;
  if (0xf < param_5) {
    lVar7 = local_100 - param_1;
    lVar10 = param_1;
    do {
      FUN_1e5dd05d870(lVar10,lVar7 + lVar10,local_c8);
      lVar10 = lVar10 + 0x10;
      lVar9 = lVar9 + 0x10;
    } while ((ulonglong)((0x10 - param_1) + lVar10) <= param_5);
  }
  uVar5 = (uint)param_5 & 0xf;
  if ((param_5 & 0xf) != 0) {
    local_68 = 0;
    uStack_60 = 0;
    FUN_1e5dd16b4d0(&local_68,lVar9 + lVar8,uVar5);
    FUN_1e5dd05d870(&local_118,&local_68,local_c8);
    FUN_1e5dd16b4d0(param_1 + lVar9,&local_118,uVar5);
  }
  local_128 = local_c8;
  FUN_1e5dd05e060(local_d8,local_e0,param_7,param_5);
  return 0;
}

