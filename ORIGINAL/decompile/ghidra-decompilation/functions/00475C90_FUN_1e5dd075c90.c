/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd075c90
 * RVA: 0x475C90
 * Ghidra symbol: FUN_1e5dd075c90
 * Signature: undefined FUN_1e5dd075c90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd075c90(longlong param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
                   longlong param_5,longlong param_6,ulonglong param_7,undefined8 param_8,
                   undefined8 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 auStack_208 [32];
  undefined1 *local_1e8;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  longlong local_1b0;
  undefined4 local_1a8;
  longlong local_1a0;
  longlong local_198;
  undefined4 *local_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  longlong local_170;
  ulonglong local_168;
  longlong local_160;
  undefined1 local_150 [144];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80 [32];
  ulonglong local_60;
  
  local_60 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_208;
  local_1a0 = param_6;
  local_1b0 = param_2;
  local_188 = param_4;
  local_168 = param_3;
  local_160 = param_1;
  FUN_1e5dd0765e0(param_9,param_8,local_150);
  local_198 = 0;
  if (0x3f < param_7) {
    local_190 = (undefined4 *)(param_6 + 0x18);
    local_170 = 0x28 - param_6;
    do {
      local_1a8 = local_190[5];
      uVar1 = local_190[2];
      uVar2 = local_190[3];
      uVar3 = local_190[4];
      uVar4 = local_190[6];
      uVar5 = local_190[7];
      uVar6 = local_190[8];
      uVar7 = local_190[9];
      local_180 = local_190[-2];
      local_17c = local_190[-1];
      local_178 = *local_190;
      local_174 = local_190[1];
      local_a0 = *(undefined8 *)(local_190 + -6);
      uStack_98 = *(undefined8 *)(local_190 + -4);
      FUN_1e5dd076db0(local_150,&local_a0,&local_180);
      local_b4 = local_1a8;
      local_1c0 = uVar4;
      local_1bc = uVar5;
      local_1b8 = uVar6;
      local_1b4 = uVar7;
      local_c0 = uVar1;
      local_bc = uVar2;
      local_b8 = uVar3;
      FUN_1e5dd076db0(local_150,&local_c0,&local_1c0);
      local_190 = local_190 + 0x10;
      local_198 = local_198 + 0x40;
      param_6 = local_1a0;
      param_3 = local_168;
      param_1 = local_160;
    } while ((ulonglong)(local_170 + (longlong)local_190) <= param_7);
  }
  lVar11 = 0;
  lVar12 = local_198;
  if (local_198 + 0x20U <= param_7) {
    puVar9 = (undefined4 *)(param_6 + 0x18 + local_198);
    lVar14 = 8 - local_1a0;
    do {
      local_c0 = puVar9[-2];
      local_bc = puVar9[-1];
      local_b8 = *puVar9;
      local_b4 = puVar9[1];
      local_1c0 = puVar9[-6];
      local_1bc = puVar9[-5];
      local_1b8 = puVar9[-4];
      local_1b4 = puVar9[-3];
      FUN_1e5dd076db0(local_150,&local_1c0,&local_c0);
      puVar9 = puVar9 + 8;
      lVar12 = lVar12 + 0x20;
    } while ((ulonglong)((longlong)puVar9 + lVar14) <= param_7);
  }
  if ((param_7 & 0x1f) != 0) {
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    FUN_1e5dd16b4d0(&local_a0,local_1a0 + lVar12);
    local_c0 = (undefined4)local_90;
    local_bc = local_90._4_4_;
    local_b8 = (undefined4)uStack_88;
    local_b4 = uStack_88._4_4_;
    local_1c0 = (undefined4)local_a0;
    local_1bc = local_a0._4_4_;
    local_1b8 = (undefined4)uStack_98;
    local_1b4 = uStack_98._4_4_;
    FUN_1e5dd076db0(local_150,&local_1c0,&local_c0);
  }
  lVar12 = local_1b0;
  if (param_1 == 0) {
    if (0x1f < param_3) {
      uVar10 = 0x20;
      do {
        FUN_1e5dd076080(&local_c0,lVar12 + -0x20 + uVar10,local_150);
        lVar11 = lVar11 + 0x20;
        uVar10 = uVar10 + 0x20;
      } while (uVar10 <= param_3);
    }
  }
  else if (0x1f < param_3) {
    lVar13 = local_1b0 - param_1;
    lVar14 = param_1;
    do {
      FUN_1e5dd076080(lVar14,lVar13 + lVar14,local_150);
      lVar14 = lVar14 + 0x20;
      lVar11 = lVar11 + 0x20;
    } while ((ulonglong)((0x20 - param_1) + lVar14) <= param_3);
  }
  if ((param_3 & 0x1f) != 0) {
    puVar9 = (undefined4 *)(param_1 + lVar11);
    if (param_1 == 0) {
      puVar9 = &local_c0;
    }
    FUN_1e5dd076210(puVar9,lVar11 + lVar12,(uint)param_3 & 0x1f,local_150);
  }
  local_1e8 = local_150;
  FUN_1e5dd076930(local_80,param_5,param_7,param_3);
  iVar8 = -1;
  if (param_5 == 0x10) {
    iVar8 = FUN_1e5dd05cf50(local_80,local_188);
  }
  else {
    if (param_5 != 0x20) goto LAB_1e5dd076049;
    iVar8 = FUN_1e5dd05cfa0(local_80,local_188);
  }
  if (iVar8 == 0) {
    return 0;
  }
LAB_1e5dd076049:
  if (param_1 != 0) {
    FUN_1e5dd16b110(param_1,0,param_3);
  }
  return iVar8;
}

