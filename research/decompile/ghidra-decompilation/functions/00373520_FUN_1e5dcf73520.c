/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf73520
 * RVA: 0x373520
 * Ghidra symbol: FUN_1e5dcf73520
 * Signature: undefined FUN_1e5dcf73520(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_1e5dcf73520(longlong *param_1,uint param_2,longlong param_3,char *param_4)

{
  ulonglong uVar1;
  undefined4 uVar2;
  longlong lVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  ulonglong uVar8;
  undefined1 auStack_2a8 [32];
  uint local_288;
  undefined1 local_278;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  ulonglong local_260;
  undefined **local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  ulonglong local_230;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  ulonglong local_218;
  char *local_210;
  undefined8 *local_208;
  longlong local_200;
  undefined **local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined **local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  char *local_1c8;
  undefined1 local_1c0;
  char *local_1b8;
  undefined1 local_1b0;
  char *local_1a8;
  undefined1 local_1a0;
  undefined1 local_198 [16];
  uint local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  uint local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  ulonglong local_138;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  ulonglong local_f8;
  undefined1 local_e8 [24];
  undefined1 local_d0 [24];
  undefined1 local_b8 [24];
  undefined1 local_a0 [24];
  undefined8 local_88;
  undefined2 uStack_80;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  uint uVar7;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2a8;
  lVar3 = (longlong)(int)param_2;
  uVar1 = local_260 >> 0x20;
  local_260 = local_260 & 0xffffffff00000000;
  uVar8 = param_1[4];
  if ((longlong)uVar8 < 0) {
    if ((int)uVar8 <= (int)param_2) goto LAB_1e5dcf73942;
    puVar5 = (undefined4 *)(param_1[5] + lVar3 * 0x18);
    local_270 = *puVar5;
    uStack_26c = puVar5[1];
    uStack_268 = puVar5[2];
    uStack_264 = puVar5[3];
    local_260 = *(ulonglong *)(param_1[5] + 0x10 + lVar3 * 0x18);
    local_288 = (uint)local_260;
  }
  else {
    if (0xe < param_2) goto LAB_1e5dcf73942;
    uVar8 = uVar8 >> ((char)param_2 * '\x04' & 0x3fU);
    uVar6 = (uint)uVar8;
    local_288 = uVar6 & 0xf;
    local_260 = CONCAT44((int)uVar1,uVar6) & 0xffffffff0000000f;
    if ((uVar8 & 0xf) != 0) {
      puVar5 = (undefined4 *)(param_1[5] + lVar3 * 0x10);
      local_270 = *puVar5;
      uStack_26c = puVar5[1];
      uStack_268 = puVar5[2];
      uStack_264 = puVar5[3];
    }
  }
  if (local_288 == 0) {
LAB_1e5dcf73942:
    local_1f8 = &PTR_FUN_1e5dd190d98;
    local_1f0 = 0;
    uStack_1e8 = 0;
    local_1c8 = "argument not found";
    local_1c0 = 1;
    FUN_1e5dd0bd930(&local_1c8,&local_1f0);
    local_1f8 = &PTR_FUN_1e5dd191608;
    local_278 = 1;
    FUN_1e5dcf6edc0(&local_270,&local_1f8);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_270,&DAT_1e5dd2f1188);
  }
  if (local_288 == 0xf) {
    lVar3 = *param_1;
    *param_1 = param_3;
    param_1[1] = param_1[1] - (param_3 - lVar3);
    (*(code *)CONCAT44(uStack_264,uStack_268))(CONCAT44(uStack_26c,local_270),param_1,param_1 + 3);
    return (char *)*param_1;
  }
  uStack_74 = 0;
  local_68 = 0;
  uStack_50 = 0;
  local_88 = 0xffffffff00000000;
  uStack_80 = 0;
  uStack_7e = 0;
  uStack_7d = 0x20;
  uStack_7c = 0x1000000;
  iStack_78 = 0;
  uStack_70 = 0;
  uStack_60 = 0;
  local_58 = 0;
  pcVar4 = (char *)FUN_1e5dcf67820(param_3,param_4,&local_88,param_1);
  if (iStack_78 == 1) {
    uVar1 = local_230 >> 0x20;
    local_230 = local_230 & 0xffffffff00000000;
    uVar8 = param_1[4];
    if ((longlong)uVar8 < 0) {
      if ((int)uVar8 <= (int)(uint)uStack_70) goto LAB_1e5dcf73990;
      puVar5 = (undefined4 *)(param_1[5] + (longlong)(int)(uint)uStack_70 * 0x18);
      local_240 = *puVar5;
      uStack_23c = puVar5[1];
      uStack_238 = puVar5[2];
      uStack_234 = puVar5[3];
      local_230 = *(ulonglong *)(param_1[5] + 0x10 + (longlong)(int)(uint)uStack_70 * 0x18);
      uVar6 = (uint)local_230;
    }
    else {
      if (0xe < (uint)uStack_70) goto LAB_1e5dcf73990;
      uVar8 = uVar8 >> ((char)uStack_70 * '\x04' & 0x3fU);
      uVar7 = (uint)uVar8;
      uVar6 = uVar7 & 0xf;
      local_230 = CONCAT44((int)uVar1,uVar7) & 0xffffffff0000000f;
      if ((uVar8 & 0xf) == 0) goto LAB_1e5dcf73990;
      puVar5 = (undefined4 *)(param_1[5] + (longlong)(int)(uint)uStack_70 * 0x10);
      local_240 = *puVar5;
      uStack_23c = puVar5[1];
      uStack_238 = puVar5[2];
      uStack_234 = puVar5[3];
    }
    if (uVar6 == 0) {
LAB_1e5dcf73990:
      local_1e0 = &PTR_FUN_1e5dd190d98;
      local_1d8 = 0;
      uStack_1d0 = 0;
      local_1b8 = "argument not found";
      local_1b0 = 1;
      FUN_1e5dd0bd930(&local_1b8,&local_1d8);
      local_1e0 = &PTR_FUN_1e5dd191608;
      local_278 = 1;
      FUN_1e5dcf6edc0(local_e8,&local_1e0);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_e8,&DAT_1e5dd2f1188);
    }
    local_138 = local_230;
    puVar5 = &local_148;
    local_148 = local_240;
    uStack_144 = uStack_23c;
    uStack_140 = uStack_238;
    uStack_13c = uStack_234;
LAB_1e5dcf73778:
    uVar2 = FUN_1e5dcf67300(puVar5);
    local_88 = CONCAT44(local_88._4_4_,uVar2);
  }
  else if (iStack_78 == 2) {
    local_188 = (uint)uStack_70;
    uStack_184 = uStack_70._4_4_;
    uStack_180 = (undefined4)local_68;
    uStack_17c = local_68._4_4_;
    puVar5 = (undefined4 *)FUN_1e5dcf67130(local_b8,param_1 + 3,&local_188);
    local_168 = *puVar5;
    uStack_164 = puVar5[1];
    uStack_160 = puVar5[2];
    uStack_15c = puVar5[3];
    local_158 = *(undefined8 *)(puVar5 + 4);
    puVar5 = &local_168;
    goto LAB_1e5dcf73778;
  }
  if ((int)uStack_60 == 1) {
    uVar1 = local_218 >> 0x20;
    local_218 = local_218 & 0xffffffff00000000;
    uVar8 = param_1[4];
    if ((longlong)uVar8 < 0) {
      if ((int)uVar8 <= (int)(uint)local_58) goto LAB_1e5dcf739e9;
      puVar5 = (undefined4 *)(param_1[5] + (longlong)(int)(uint)local_58 * 0x18);
      local_228 = *puVar5;
      uStack_224 = puVar5[1];
      uStack_220 = puVar5[2];
      uStack_21c = puVar5[3];
      local_218 = *(ulonglong *)(param_1[5] + 0x10 + (longlong)(int)(uint)local_58 * 0x18);
      uVar6 = (uint)local_218;
    }
    else {
      if (0xe < (uint)local_58) goto LAB_1e5dcf739e9;
      uVar8 = uVar8 >> ((char)local_58 * '\x04' & 0x3fU);
      uVar7 = (uint)uVar8;
      uVar6 = uVar7 & 0xf;
      local_218 = CONCAT44((int)uVar1,uVar7) & 0xffffffff0000000f;
      if ((uVar8 & 0xf) == 0) goto LAB_1e5dcf739e9;
      puVar5 = (undefined4 *)(param_1[5] + (longlong)(int)(uint)local_58 * 0x10);
      local_228 = *puVar5;
      uStack_224 = puVar5[1];
      uStack_220 = puVar5[2];
      uStack_21c = puVar5[3];
    }
    if (uVar6 == 0) {
LAB_1e5dcf739e9:
      local_258 = &PTR_FUN_1e5dd190d98;
      local_250 = 0;
      uStack_248 = 0;
      local_1a8 = "argument not found";
      local_1a0 = 1;
      FUN_1e5dd0bd930(&local_1a8,&local_250);
      local_258 = &PTR_FUN_1e5dd191608;
      local_278 = 1;
      FUN_1e5dcf6edc0(local_d0,&local_258);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_d0,&DAT_1e5dd2f1188);
    }
    local_f8 = local_218;
    puVar5 = &local_108;
    local_108 = local_228;
    uStack_104 = uStack_224;
    uStack_100 = uStack_220;
    uStack_fc = uStack_21c;
  }
  else {
    if ((int)uStack_60 != 2) goto LAB_1e5dcf73884;
    local_178 = (uint)local_58;
    uStack_174 = local_58._4_4_;
    uStack_170 = (undefined4)uStack_50;
    uStack_16c = uStack_50._4_4_;
    puVar5 = (undefined4 *)FUN_1e5dcf67130(local_a0,param_1 + 3,&local_178);
    local_128 = *puVar5;
    uStack_124 = puVar5[1];
    uStack_120 = puVar5[2];
    uStack_11c = puVar5[3];
    local_118 = *(undefined8 *)(puVar5 + 4);
    puVar5 = &local_128;
  }
  uVar2 = FUN_1e5dcf67260(puVar5);
  local_88 = CONCAT44(uVar2,(undefined4)local_88);
LAB_1e5dcf73884:
  if ((pcVar4 != param_4) && (*pcVar4 == '}')) {
    local_210 = (char *)param_1[3];
    local_208 = &local_88;
    local_200 = param_1[6];
    FUN_1e5dcf694a0(&local_270,local_198,&local_210);
    return pcVar4;
  }
  local_258 = &PTR_FUN_1e5dd190d98;
  local_250 = 0;
  uStack_248 = 0;
  local_210 = "missing \'}\' in format string";
  local_208 = (undefined8 *)CONCAT71(local_208._1_7_,1);
  FUN_1e5dd0bd930(&local_210,&local_250);
  local_258 = &PTR_FUN_1e5dd191608;
  local_278 = 1;
  FUN_1e5dcf6edc0(&local_270,&local_258);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(&local_270,&DAT_1e5dd2f1188);
}

