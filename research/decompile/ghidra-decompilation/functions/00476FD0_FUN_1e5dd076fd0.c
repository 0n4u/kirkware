/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd076fd0
 * RVA: 0x476FD0
 * Ghidra symbol: FUN_1e5dd076fd0
 * Signature: undefined FUN_1e5dd076fd0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd076fd0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
               ulonglong param_5,longlong param_6,ulonglong param_7,undefined8 param_8,
               undefined8 param_9)

{
  uint *puVar1;
  undefined1 (*pauVar2) [16];
  uint *puVar3;
  undefined1 (*pauVar4) [16];
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auStack_228 [32];
  undefined1 *local_208;
  undefined1 local_1e0 [16];
  undefined1 local_1d0 [16];
  undefined1 local_1c0 [16];
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [16];
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined8 local_160;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 local_120 [2] [16];
  ulonglong local_100;
  
  local_100 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_228;
  local_160 = param_3;
  FUN_1e5dd077d40(param_9,param_8,local_1e0);
  lVar6 = 0;
  lVar5 = lVar6;
  if (0x3f < param_7) {
    puVar3 = (uint *)(param_6 + 0x20);
    do {
      lVar5 = lVar5 + 0x40;
      puVar1 = puVar3 + 0x10;
      auVar10 = aesenc(local_1d0,local_1c0);
      auVar11 = aesenc(local_1e0,local_1d0);
      auVar13 = aesenc(local_180,local_170);
      auVar14 = aesenc(local_170,local_1e0);
      auVar15._0_4_ = puVar3[-8] ^ auVar14._0_4_;
      auVar15._4_4_ = puVar3[-7] ^ auVar14._4_4_;
      auVar15._8_4_ = puVar3[-6] ^ auVar14._8_4_;
      auVar15._12_4_ = puVar3[-5] ^ auVar14._12_4_;
      auVar12 = aesenc(local_1c0,local_1b0);
      auVar16 = aesenc(local_1b0,local_1a0);
      auVar14._0_4_ = puVar3[-4] ^ auVar16._0_4_;
      auVar14._4_4_ = puVar3[-3] ^ auVar16._4_4_;
      auVar14._8_4_ = puVar3[-2] ^ auVar16._8_4_;
      auVar14._12_4_ = puVar3[-1] ^ auVar16._12_4_;
      auVar16 = aesenc(local_190,local_180);
      auVar9 = aesenc(local_1a0,local_190);
      local_1c0 = aesenc(auVar11,auVar10);
      local_1d0 = aesenc(auVar15,auVar11);
      auVar15 = aesenc(auVar13,auVar15);
      local_1e0._0_4_ = auVar15._0_4_ ^ *puVar3;
      local_1e0._4_4_ = auVar15._4_4_ ^ puVar3[1];
      local_1e0._8_4_ = auVar15._8_4_ ^ puVar3[2];
      local_1e0._12_4_ = auVar15._12_4_ ^ puVar3[3];
      auVar15 = *(undefined1 (*) [16])(puVar3 + 4);
      auVar11 = aesenc(auVar12,auVar14);
      local_1a0._0_4_ = auVar11._0_4_ ^ auVar15._0_4_;
      local_1a0._4_4_ = auVar11._4_4_ ^ auVar15._4_4_;
      local_1a0._8_4_ = auVar11._8_4_ ^ auVar15._8_4_;
      local_1a0._12_4_ = auVar11._12_4_ ^ auVar15._12_4_;
      local_170 = aesenc(auVar16,auVar13);
      local_180 = aesenc(auVar9,auVar16);
      local_190 = aesenc(auVar14,auVar9);
      local_1b0 = aesenc(auVar10,auVar12);
      puVar3 = puVar1;
    } while ((ulonglong)((longlong)puVar1 + (0x20 - param_6)) <= param_7);
  }
  local_120[0] = local_1d0;
  if (lVar5 + 0x20U <= param_7) {
    pauVar4 = (undefined1 (*) [16])(param_6 + lVar5);
    auVar15 = local_170;
    auVar14 = local_1b0;
    auVar16 = local_180;
    do {
      pauVar2 = pauVar4 + 2;
      local_180 = aesenc(local_190,auVar16);
      lVar5 = lVar5 + 0x20;
      local_190 = aesenc(local_1a0,local_190);
      local_1b0 = aesenc(local_1c0,auVar14);
      local_1c0 = aesenc(local_1d0,local_1c0);
      local_1d0 = aesenc(local_1e0,local_1d0);
      auVar9 = *pauVar4;
      auVar14 = aesenc(auVar14,local_1a0);
      local_170 = aesenc(auVar16,auVar15);
      local_1a0._0_4_ = *(uint *)pauVar4[1] ^ auVar14._0_4_;
      local_1a0._4_4_ = *(uint *)(pauVar4[1] + 4) ^ auVar14._4_4_;
      local_1a0._8_4_ = *(uint *)(pauVar4[1] + 8) ^ auVar14._8_4_;
      local_1a0._12_4_ = *(uint *)(pauVar4[1] + 0xc) ^ auVar14._12_4_;
      auVar15 = aesenc(auVar15,local_1e0);
      local_1e0._0_4_ = auVar15._0_4_ ^ auVar9._0_4_;
      local_1e0._4_4_ = auVar15._4_4_ ^ auVar9._4_4_;
      local_1e0._8_4_ = auVar15._8_4_ ^ auVar9._8_4_;
      local_1e0._12_4_ = auVar15._12_4_ ^ auVar9._12_4_;
      pauVar4 = pauVar2;
      auVar15 = local_170;
      auVar14 = local_1b0;
      auVar16 = local_180;
      local_120[0] = local_1d0;
    } while ((ulonglong)((longlong)pauVar2 + (0x20 - param_6)) <= param_7);
  }
  auVar12 = local_170;
  auVar11 = local_180;
  auVar10 = local_190;
  auVar9 = local_1a0;
  auVar16 = local_1b0;
  auVar14 = local_1c0;
  auVar15 = local_1e0;
  local_1d0 = local_120[0];
  if ((param_7 & 0x1f) != 0) {
    local_140 = 0;
    uStack_138 = 0;
    local_130 = 0;
    uStack_128 = 0;
    FUN_1e5dd16b4d0(&local_140,lVar5 + param_6);
    local_170 = aesenc(auVar11,auVar12);
    local_180 = aesenc(auVar10,auVar11);
    local_190 = aesenc(auVar9,auVar10);
    local_1b0 = aesenc(auVar14,auVar16);
    local_1d0 = aesenc(auVar15,local_120[0]);
    auVar16 = aesenc(auVar16,auVar9);
    auVar15 = aesenc(auVar12,auVar15);
    local_1c0 = aesenc(local_120[0],auVar14);
    local_1e0._4_4_ = auVar15._4_4_ ^ local_140._4_4_;
    local_1e0._0_4_ = auVar15._0_4_ ^ (uint)local_140;
    local_1e0._8_4_ = auVar15._8_4_ ^ (uint)uStack_138;
    local_1e0._12_4_ = auVar15._12_4_ ^ uStack_138._4_4_;
    local_1a0._4_4_ = auVar16._4_4_ ^ local_130._4_4_;
    local_1a0._0_4_ = auVar16._0_4_ ^ (uint)local_130;
    local_1a0._8_4_ = auVar16._8_4_ ^ (uint)uStack_128;
    local_1a0._12_4_ = auVar16._12_4_ ^ uStack_128._4_4_;
  }
  if (0x1f < param_5) {
    lVar8 = param_4 - param_1;
    lVar5 = param_1;
    do {
      FUN_1e5dd077c30(lVar5,lVar8 + lVar5,local_1e0);
      lVar5 = lVar5 + 0x20;
      lVar6 = lVar6 + 0x20;
    } while ((ulonglong)((0x20 - param_1) + lVar5) <= param_5);
  }
  uVar7 = (uint)param_5 & 0x1f;
  if ((param_5 & 0x1f) != 0) {
    local_140 = 0;
    uStack_138 = 0;
    local_130 = 0;
    uStack_128 = 0;
    FUN_1e5dd16b4d0(&local_140,param_4 + lVar6,uVar7);
    FUN_1e5dd077c30(local_120,&local_140,local_1e0);
    FUN_1e5dd16b4d0(param_1 + lVar6,local_120,uVar7);
  }
  local_208 = local_1e0;
  FUN_1e5dd077f20(param_2,local_160,param_7,param_5);
  return 0;
}

