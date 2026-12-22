/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05eb80
 * RVA: 0x45EB80
 * Ghidra symbol: FUN_1e5dd05eb80
 * Signature: undefined FUN_1e5dd05eb80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd05eb80(longlong param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
                   longlong param_5,uint *param_6,ulonglong param_7,undefined8 param_8,
                   undefined8 param_9)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  uint *puVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8 [32];
  ulonglong local_b8;
  
  local_b8 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_178;
  FUN_1e5dd05f1f0(param_9,param_8,local_148);
  uVar10 = 0;
  uVar8 = uVar10;
  auVar22 = local_148;
  auVar14 = local_138;
  auVar19 = local_128;
  auVar15 = local_118;
  auVar16 = local_108;
  auVar17 = local_f8;
  uVar5 = uVar10;
  if (0x1f < param_7) {
    puVar11 = param_6;
    do {
      uVar1 = *puVar11;
      puVar2 = puVar11 + 1;
      puVar3 = puVar11 + 2;
      puVar4 = puVar11 + 3;
      uVar8 = uVar8 + 0x20;
      auVar22 = *(undefined1 (*) [16])(puVar11 + 4);
      puVar11 = puVar11 + 8;
      auVar18 = aesenc(local_108,local_f8);
      auVar19 = aesenc(local_f8,local_148);
      auVar14._0_4_ = uVar1 ^ auVar19._0_4_;
      auVar14._4_4_ = *puVar2 ^ auVar19._4_4_;
      auVar14._8_4_ = *puVar3 ^ auVar19._8_4_;
      auVar14._12_4_ = *puVar4 ^ auVar19._12_4_;
      auVar19 = aesenc(local_118,local_108);
      auVar15 = aesenc(local_128,local_118);
      auVar16 = aesenc(local_138,local_128);
      auVar17 = aesenc(local_148,local_138);
      auVar21 = aesenc(auVar18,auVar14);
      local_148._0_4_ = auVar21._0_4_ ^ auVar22._0_4_;
      local_148._4_4_ = auVar21._4_4_ ^ auVar22._4_4_;
      local_148._8_4_ = auVar21._8_4_ ^ auVar22._8_4_;
      local_148._12_4_ = auVar21._12_4_ ^ auVar22._12_4_;
      local_138 = aesenc(auVar14,auVar17);
      local_f8 = aesenc(auVar19,auVar18);
      local_108 = aesenc(auVar15,auVar19);
      local_118 = aesenc(auVar16,auVar15);
      local_128 = aesenc(auVar17,auVar16);
      auVar22 = local_148;
      auVar14 = local_138;
      auVar19 = local_128;
      auVar15 = local_118;
      auVar16 = local_108;
      auVar17 = local_f8;
      uVar5 = uVar8;
    } while ((ulonglong)((0x20 - (longlong)param_6) + (longlong)puVar11) <= param_7);
  }
  while (uVar5 + 0x10 <= param_7) {
    auVar21 = aesenc(auVar15,auVar16);
    auVar15 = aesenc(auVar19,auVar15);
    auVar19 = aesenc(auVar14,auVar19);
    auVar14 = aesenc(auVar22,auVar14);
    auVar18 = *(undefined1 (*) [16])(uVar5 + (longlong)param_6);
    auVar20 = aesenc(auVar16,auVar17);
    auVar16 = aesenc(auVar17,auVar22);
    auVar22._0_4_ = auVar16._0_4_ ^ auVar18._0_4_;
    auVar22._4_4_ = auVar16._4_4_ ^ auVar18._4_4_;
    auVar22._8_4_ = auVar16._8_4_ ^ auVar18._8_4_;
    auVar22._12_4_ = auVar16._12_4_ ^ auVar18._12_4_;
    uVar8 = uVar8 + 0x10;
    auVar16 = auVar21;
    auVar17 = auVar20;
    uVar5 = uVar5 + 0x10;
  }
  local_148 = auVar22;
  local_138 = auVar14;
  local_128 = auVar19;
  local_118 = auVar15;
  local_108 = auVar16;
  local_f8 = auVar17;
  if ((param_7 & 0xf) != 0) {
    local_e8 = 0;
    uStack_e0 = 0;
    FUN_1e5dd16b4d0(&local_e8,(longlong)param_6 + uVar8);
    local_f8 = aesenc(auVar16,auVar17);
    local_118 = aesenc(auVar19,auVar15);
    local_108 = aesenc(auVar15,auVar16);
    auVar15 = aesenc(auVar17,auVar22);
    local_138 = aesenc(auVar22,auVar14);
    local_128 = aesenc(auVar14,auVar19);
    local_148._4_4_ = auVar15._4_4_ ^ local_e8._4_4_;
    local_148._0_4_ = auVar15._0_4_ ^ (uint)local_e8;
    local_148._8_4_ = auVar15._8_4_ ^ (uint)uStack_e0;
    local_148._12_4_ = auVar15._12_4_ ^ uStack_e0._4_4_;
  }
  if (param_1 == 0) {
    if (0xf < param_3) {
      uVar8 = 0x10;
      do {
        lVar12 = FUN_1e5dd05efb0(&local_e8,param_2 + -0x10 + uVar8,local_148);
        uVar10 = uVar10 + 0x10;
        uVar8 = lVar12 + 0x10;
      } while (uVar8 <= param_3);
    }
  }
  else if (0xf < param_3) {
    lVar13 = param_2 - param_1;
    lVar12 = param_1;
    do {
      lVar7 = FUN_1e5dd05efb0(lVar12,lVar13 + lVar12,local_148);
      lVar12 = lVar12 + 0x10;
      uVar10 = uVar10 + 0x10;
    } while ((ulonglong)(lVar7 + lVar12) <= param_3);
  }
  if ((param_3 & 0xf) != 0) {
    puVar9 = (undefined8 *)(param_1 + uVar10);
    if (param_1 == 0) {
      puVar9 = &local_e8;
    }
    FUN_1e5dd05f050(puVar9,param_2 + uVar10,(uint)param_3 & 0xf,local_148);
  }
  local_158 = local_148;
  FUN_1e5dd05f3c0(local_d8,param_5,param_7,param_3);
  iVar6 = -1;
  if (param_5 == 0x10) {
    iVar6 = FUN_1e5dd05cf50(local_d8,param_4);
  }
  else {
    if (param_5 != 0x20) goto LAB_1e5dd05ef72;
    iVar6 = FUN_1e5dd05cfa0(local_d8,param_4);
  }
  if (iVar6 == 0) {
    return 0;
  }
LAB_1e5dd05ef72:
  if (param_1 != 0) {
    FUN_1e5dd16b110(param_1,0,param_3);
  }
  return iVar6;
}

