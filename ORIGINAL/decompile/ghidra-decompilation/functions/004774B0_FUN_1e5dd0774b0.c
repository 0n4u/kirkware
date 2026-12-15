/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0774b0
 * RVA: 0x4774B0
 * Ghidra symbol: FUN_1e5dd0774b0
 * Signature: undefined FUN_1e5dd0774b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0774b0(longlong param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
                   longlong param_5,longlong param_6,ulonglong param_7,undefined8 param_8,
                   undefined8 param_9)

{
  uint *puVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  uint *puVar4;
  undefined1 (*pauVar5) [16];
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auStack_208 [32];
  undefined1 *local_1e8;
  undefined1 local_1c0 [16];
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [16];
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [2] [16];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  ulonglong local_100;
  
  local_100 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_208;
  FUN_1e5dd077d40(param_9,param_8,local_1c0);
  lVar8 = 0;
  uVar7 = 0x20;
  lVar6 = lVar8;
  if (0x3f < param_7) {
    puVar4 = (uint *)(param_6 + 0x20);
    do {
      lVar6 = lVar6 + 0x40;
      puVar1 = puVar4 + 0x10;
      auVar11 = aesenc(local_1b0,local_1a0);
      auVar12 = aesenc(local_1c0,local_1b0);
      auVar14 = aesenc(local_160,local_150);
      auVar15 = aesenc(local_150,local_1c0);
      auVar16._0_4_ = puVar4[-8] ^ auVar15._0_4_;
      auVar16._4_4_ = puVar4[-7] ^ auVar15._4_4_;
      auVar16._8_4_ = puVar4[-6] ^ auVar15._8_4_;
      auVar16._12_4_ = puVar4[-5] ^ auVar15._12_4_;
      auVar13 = aesenc(local_1a0,local_190);
      auVar17 = aesenc(local_190,local_180);
      auVar15._0_4_ = puVar4[-4] ^ auVar17._0_4_;
      auVar15._4_4_ = puVar4[-3] ^ auVar17._4_4_;
      auVar15._8_4_ = puVar4[-2] ^ auVar17._8_4_;
      auVar15._12_4_ = puVar4[-1] ^ auVar17._12_4_;
      auVar17 = aesenc(local_170,local_160);
      auVar10 = aesenc(local_180,local_170);
      local_1a0 = aesenc(auVar12,auVar11);
      local_1b0 = aesenc(auVar16,auVar12);
      auVar16 = aesenc(auVar14,auVar16);
      local_1c0._0_4_ = auVar16._0_4_ ^ *puVar4;
      local_1c0._4_4_ = auVar16._4_4_ ^ puVar4[1];
      local_1c0._8_4_ = auVar16._8_4_ ^ puVar4[2];
      local_1c0._12_4_ = auVar16._12_4_ ^ puVar4[3];
      auVar16 = *(undefined1 (*) [16])(puVar4 + 4);
      auVar12 = aesenc(auVar13,auVar15);
      local_180._0_4_ = auVar12._0_4_ ^ auVar16._0_4_;
      local_180._4_4_ = auVar12._4_4_ ^ auVar16._4_4_;
      local_180._8_4_ = auVar12._8_4_ ^ auVar16._8_4_;
      local_180._12_4_ = auVar12._12_4_ ^ auVar16._12_4_;
      local_150 = aesenc(auVar17,auVar14);
      local_160 = aesenc(auVar10,auVar17);
      local_170 = aesenc(auVar15,auVar10);
      local_190 = aesenc(auVar11,auVar13);
      puVar4 = puVar1;
    } while ((ulonglong)((longlong)puVar1 + (0x20 - param_6)) <= param_7);
  }
  local_140[0] = local_1b0;
  if (lVar6 + 0x20U <= param_7) {
    pauVar5 = (undefined1 (*) [16])(param_6 + lVar6);
    auVar16 = local_150;
    auVar15 = local_190;
    auVar17 = local_160;
    do {
      pauVar2 = pauVar5 + 2;
      local_160 = aesenc(local_170,auVar17);
      lVar6 = lVar6 + 0x20;
      local_170 = aesenc(local_180,local_170);
      local_190 = aesenc(local_1a0,auVar15);
      local_1a0 = aesenc(local_1b0,local_1a0);
      local_1b0 = aesenc(local_1c0,local_1b0);
      auVar10 = *pauVar5;
      auVar15 = aesenc(auVar15,local_180);
      local_150 = aesenc(auVar17,auVar16);
      local_180._0_4_ = *(uint *)pauVar5[1] ^ auVar15._0_4_;
      local_180._4_4_ = *(uint *)(pauVar5[1] + 4) ^ auVar15._4_4_;
      local_180._8_4_ = *(uint *)(pauVar5[1] + 8) ^ auVar15._8_4_;
      local_180._12_4_ = *(uint *)(pauVar5[1] + 0xc) ^ auVar15._12_4_;
      auVar16 = aesenc(auVar16,local_1c0);
      local_1c0._0_4_ = auVar16._0_4_ ^ auVar10._0_4_;
      local_1c0._4_4_ = auVar16._4_4_ ^ auVar10._4_4_;
      local_1c0._8_4_ = auVar16._8_4_ ^ auVar10._8_4_;
      local_1c0._12_4_ = auVar16._12_4_ ^ auVar10._12_4_;
      pauVar5 = pauVar2;
      auVar16 = local_150;
      auVar15 = local_190;
      auVar17 = local_160;
      local_140[0] = local_1b0;
    } while ((ulonglong)((0x20 - param_6) + (longlong)pauVar2) <= param_7);
  }
  auVar13 = local_150;
  auVar12 = local_160;
  auVar11 = local_170;
  auVar10 = local_180;
  auVar17 = local_190;
  auVar15 = local_1a0;
  auVar16 = local_1c0;
  local_1b0 = local_140[0];
  if ((param_7 & 0x1f) != 0) {
    local_120 = 0;
    uStack_118 = 0;
    local_110 = 0;
    uStack_108 = 0;
    FUN_1e5dd16b4d0(&local_120,lVar6 + param_6);
    local_150 = aesenc(auVar12,auVar13);
    local_160 = aesenc(auVar11,auVar12);
    local_170 = aesenc(auVar10,auVar11);
    local_190 = aesenc(auVar15,auVar17);
    local_1b0 = aesenc(auVar16,local_140[0]);
    auVar17 = aesenc(auVar17,auVar10);
    auVar16 = aesenc(auVar13,auVar16);
    local_1a0 = aesenc(local_140[0],auVar15);
    local_1c0._4_4_ = auVar16._4_4_ ^ local_120._4_4_;
    local_1c0._0_4_ = auVar16._0_4_ ^ (uint)local_120;
    local_1c0._8_4_ = auVar16._8_4_ ^ (uint)uStack_118;
    local_1c0._12_4_ = auVar16._12_4_ ^ uStack_118._4_4_;
    local_180._4_4_ = auVar17._4_4_ ^ local_110._4_4_;
    local_180._0_4_ = auVar17._0_4_ ^ (uint)local_110;
    local_180._8_4_ = auVar17._8_4_ ^ (uint)uStack_108;
    local_180._12_4_ = auVar17._12_4_ ^ uStack_108._4_4_;
  }
  if (param_1 == 0) {
    if (0x1f < param_3) {
      do {
        FUN_1e5dd0779d0(local_140,param_2 + -0x20 + uVar7,local_1c0);
        lVar8 = lVar8 + 0x20;
        uVar7 = uVar7 + 0x20;
      } while (uVar7 <= param_3);
    }
  }
  else if (0x1f < param_3) {
    lVar9 = param_2 - param_1;
    lVar6 = param_1;
    do {
      FUN_1e5dd0779d0(lVar6,lVar9 + lVar6,local_1c0);
      lVar6 = lVar6 + 0x20;
      lVar8 = lVar8 + 0x20;
    } while ((ulonglong)((0x20 - param_1) + lVar6) <= param_3);
  }
  if ((param_3 & 0x1f) != 0) {
    pauVar5 = (undefined1 (*) [16])(param_1 + lVar8);
    if (param_1 == 0) {
      pauVar5 = local_140;
    }
    FUN_1e5dd077ae0(pauVar5,param_2 + lVar8,(uint)param_3 & 0x1f,local_1c0);
  }
  local_1e8 = local_1c0;
  FUN_1e5dd077f20(&local_120,param_5,param_7,param_3);
  iVar3 = -1;
  if (param_5 == 0x10) {
    iVar3 = FUN_1e5dd05cf50(&local_120,param_4);
  }
  else {
    if (param_5 != 0x20) goto LAB_1e5dd077958;
    iVar3 = FUN_1e5dd05cfa0(&local_120,param_4);
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_1e5dd077958:
  if (param_1 != 0) {
    FUN_1e5dd16b110(param_1,0,param_3);
  }
  return iVar3;
}

