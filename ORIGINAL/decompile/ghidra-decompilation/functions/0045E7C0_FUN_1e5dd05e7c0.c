/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05e7c0
 * RVA: 0x45E7C0
 * Ghidra symbol: FUN_1e5dd05e7c0
 * Signature: undefined FUN_1e5dd05e7c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd05e7c0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
               ulonglong param_5,uint *param_6,ulonglong param_7,undefined8 param_8,
               undefined8 param_9)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint *puVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined1 local_158 [16];
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined8 local_f8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8 [16];
  ulonglong local_c8;
  
  local_c8 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_188;
  local_f8 = param_3;
  FUN_1e5dd05f1f0(param_9,param_8,local_158);
  uVar7 = 0;
  uVar5 = uVar7;
  auVar20 = local_158;
  auVar12 = local_148;
  auVar17 = local_138;
  auVar13 = local_128;
  auVar14 = local_118;
  auVar15 = local_108;
  uVar4 = uVar7;
  if (0x1f < param_7) {
    puVar8 = param_6;
    do {
      uVar11 = *puVar8;
      puVar1 = puVar8 + 1;
      puVar2 = puVar8 + 2;
      puVar3 = puVar8 + 3;
      uVar5 = uVar5 + 0x20;
      auVar20 = *(undefined1 (*) [16])(puVar8 + 4);
      puVar8 = puVar8 + 8;
      auVar16 = aesenc(local_118,local_108);
      auVar17 = aesenc(local_108,local_158);
      auVar12._0_4_ = uVar11 ^ auVar17._0_4_;
      auVar12._4_4_ = *puVar1 ^ auVar17._4_4_;
      auVar12._8_4_ = *puVar2 ^ auVar17._8_4_;
      auVar12._12_4_ = *puVar3 ^ auVar17._12_4_;
      auVar17 = aesenc(local_128,local_118);
      auVar13 = aesenc(local_138,local_128);
      auVar14 = aesenc(local_148,local_138);
      auVar15 = aesenc(local_158,local_148);
      auVar19 = aesenc(auVar16,auVar12);
      local_158._0_4_ = auVar19._0_4_ ^ auVar20._0_4_;
      local_158._4_4_ = auVar19._4_4_ ^ auVar20._4_4_;
      local_158._8_4_ = auVar19._8_4_ ^ auVar20._8_4_;
      local_158._12_4_ = auVar19._12_4_ ^ auVar20._12_4_;
      local_148 = aesenc(auVar12,auVar15);
      local_108 = aesenc(auVar17,auVar16);
      local_118 = aesenc(auVar13,auVar17);
      local_128 = aesenc(auVar14,auVar13);
      local_138 = aesenc(auVar15,auVar14);
      auVar20 = local_158;
      auVar12 = local_148;
      auVar17 = local_138;
      auVar13 = local_128;
      auVar14 = local_118;
      auVar15 = local_108;
      uVar4 = uVar5;
    } while ((ulonglong)((0x20 - (longlong)param_6) + (longlong)puVar8) <= param_7);
  }
  while (uVar4 + 0x10 <= param_7) {
    auVar19 = aesenc(auVar13,auVar14);
    auVar13 = aesenc(auVar17,auVar13);
    auVar17 = aesenc(auVar12,auVar17);
    auVar12 = aesenc(auVar20,auVar12);
    auVar16 = *(undefined1 (*) [16])(uVar4 + (longlong)param_6);
    auVar18 = aesenc(auVar14,auVar15);
    auVar14 = aesenc(auVar15,auVar20);
    auVar20._0_4_ = auVar14._0_4_ ^ auVar16._0_4_;
    auVar20._4_4_ = auVar14._4_4_ ^ auVar16._4_4_;
    auVar20._8_4_ = auVar14._8_4_ ^ auVar16._8_4_;
    auVar20._12_4_ = auVar14._12_4_ ^ auVar16._12_4_;
    uVar5 = uVar5 + 0x10;
    auVar14 = auVar19;
    auVar15 = auVar18;
    uVar4 = uVar4 + 0x10;
  }
  local_158 = auVar20;
  local_148 = auVar12;
  local_138 = auVar17;
  local_128 = auVar13;
  local_118 = auVar14;
  local_108 = auVar15;
  if ((param_7 & 0xf) != 0) {
    local_e8 = 0;
    uStack_e0 = 0;
    FUN_1e5dd16b4d0(&local_e8,(longlong)param_6 + uVar5);
    local_108 = aesenc(auVar14,auVar15);
    local_128 = aesenc(auVar17,auVar13);
    local_118 = aesenc(auVar13,auVar14);
    auVar13 = aesenc(auVar15,auVar20);
    local_148 = aesenc(auVar20,auVar12);
    local_138 = aesenc(auVar12,auVar17);
    local_158._4_4_ = auVar13._4_4_ ^ local_e8._4_4_;
    local_158._0_4_ = auVar13._0_4_ ^ (uint)local_e8;
    local_158._8_4_ = auVar13._8_4_ ^ (uint)uStack_e0;
    local_158._12_4_ = auVar13._12_4_ ^ uStack_e0._4_4_;
  }
  if (0xf < param_5) {
    lVar9 = param_4 - param_1;
    lVar10 = 0x10 - param_1;
    lVar6 = param_1;
    do {
      FUN_1e5dd05f150(lVar6,lVar9 + lVar6,local_158);
      lVar6 = lVar6 + 0x10;
      uVar7 = uVar7 + 0x10;
    } while ((ulonglong)(lVar10 + lVar6) <= param_5);
  }
  uVar11 = (uint)param_5 & 0xf;
  if ((param_5 & 0xf) != 0) {
    local_e8 = 0;
    uStack_e0 = 0;
    FUN_1e5dd16b4d0(&local_e8,param_4 + uVar7,uVar11);
    FUN_1e5dd05f150(local_d8,&local_e8,local_158);
    FUN_1e5dd16b4d0(param_1 + uVar7,local_d8,uVar11);
  }
  local_168 = local_158;
  FUN_1e5dd05f3c0(param_2,local_f8,param_7,param_5);
  return 0;
}

