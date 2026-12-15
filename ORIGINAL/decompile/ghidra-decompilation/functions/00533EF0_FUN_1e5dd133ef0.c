/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd133ef0
 * RVA: 0x533EF0
 * Ghidra symbol: FUN_1e5dd133ef0
 * Signature: undefined FUN_1e5dd133ef0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd133ef0(undefined4 *param_1,undefined8 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 auStack_2e8 [32];
  uint local_2c8;
  uint local_2c4;
  uint local_2c0;
  uint local_2bc;
  uint local_2b8;
  uint local_2b4;
  uint local_2b0;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  uint local_29c;
  char *local_298;
  char *local_290;
  char *local_288;
  char *local_280;
  char *local_278;
  char *local_270;
  char *local_268;
  char *local_260;
  char *local_258;
  char *local_250;
  char *local_248;
  char *local_240;
  char *local_238;
  longlong local_230;
  char *local_228;
  longlong local_220;
  char *local_218;
  longlong local_210;
  char *local_208;
  longlong local_200;
  char *local_1f8;
  longlong local_1f0;
  char *local_1e8;
  longlong local_1e0;
  char *local_1d8;
  longlong local_1d0;
  char *local_1c8;
  longlong local_1c0;
  char *local_1b8;
  longlong local_1b0;
  char *local_1a8;
  longlong local_1a0;
  char *local_198;
  longlong local_190;
  char *local_188;
  longlong local_180;
  char *local_178;
  longlong local_170;
  char *local_168;
  longlong local_160;
  char *local_158;
  longlong local_150;
  char *local_148;
  longlong local_140;
  char *local_138;
  longlong local_130;
  char *local_128;
  longlong local_120;
  char *local_118;
  longlong local_110;
  char *local_108;
  longlong local_100;
  uint local_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint local_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2e8;
  puVar1 = param_1 + 1;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_2a4 = param_3;
  FUN_1e5dd16b110(puVar1,0,0x110);
  uVar6 = local_2a4;
  if (param_3 == 0x80) {
    local_230 = 0x80;
    local_218 = &DAT_1e5dd2175f2;
    pcVar12 = "\x01\x01";
    local_220 = 0x84;
    local_208 = &DAT_1e5dd2175f3;
    pcVar8 = "\x01";
    local_210 = 0x88;
    local_1f8 = &DAT_1e5dd2175f4;
    pcVar5 = "\x01\x01\x01";
    local_200 = 0x8c;
    local_1e8 = &DAT_1e5dd2175f5;
    uVar2 = 3;
    local_1f0 = 0x90;
    local_1d8 = &DAT_1e5dd2175f6;
    lVar9 = 0;
    local_1e0 = 0x94;
    local_1c8 = &DAT_1e5dd2175f7;
    local_1b8 = &DAT_1e5dd2175f8;
    local_1a8 = &DAT_1e5dd2175f9;
    local_198 = &DAT_1e5dd2175fa;
    local_188 = &DAT_1e5dd2175fb;
    local_178 = &DAT_1e5dd2175fc;
    local_168 = &DAT_1e5dd2175fd;
    local_158 = &DAT_1e5dd2175fe;
    local_148 = &DAT_1e5dd2175ff;
    local_138 = &DAT_1e5dd217600;
    local_128 = &DAT_1e5dd217601;
    local_118 = &DAT_1e5dd217602;
    local_238 = &DAT_1e5dd2175f0;
    local_108 = &DAT_1e5dd217603;
    local_228 = &DAT_1e5dd2175f1;
    local_298 = "";
    local_290 = "";
    local_288 = "";
    local_280 = "";
    local_278 = "\x01\x01\x01\x01";
    local_270 = "\x01\x01\x01";
    local_268 = "\x01\x01";
    local_260 = "\x01";
    local_258 = "";
    local_250 = "";
    local_248 = "";
    local_240 = "";
    local_1d0 = 0x98;
    local_1c0 = 0x9c;
    local_1b0 = 0xa0;
    local_1a0 = 0xa4;
    local_190 = 0xa8;
    local_180 = 0xac;
    local_170 = 0xb0;
    local_160 = 0xb4;
    local_150 = 0xb8;
    local_140 = 0xbc;
    local_130 = 0xc0;
    local_120 = 0xc4;
    local_110 = 200;
    local_100 = 0xcc;
  }
  else {
    if ((param_3 != 0xc0) && (param_3 != 0x100)) {
      return 0xffffffdc;
    }
    local_230 = 0xb0;
    local_218 = &DAT_1e5dd217606;
    local_298 = "\x01\x01";
    local_208 = &DAT_1e5dd217607;
    local_290 = "\x01";
    local_1f8 = &DAT_1e5dd217608;
    local_288 = "";
    local_1e8 = &DAT_1e5dd217609;
    local_280 = "\x01\x01\x01\x01";
    local_1d8 = &DAT_1e5dd21760a;
    local_278 = "\x01\x01\x01";
    local_1c8 = &DAT_1e5dd21760b;
    local_270 = "\x01\x01";
    local_1b8 = &DAT_1e5dd21760c;
    local_268 = "\x01";
    local_1a8 = &DAT_1e5dd21760d;
    local_260 = "";
    local_198 = &DAT_1e5dd21760e;
    local_258 = "\x01\x01";
    local_188 = &DAT_1e5dd21760f;
    local_250 = "\x01";
    local_178 = &DAT_1e5dd217610;
    local_128 = &DAT_1e5dd217615;
    local_168 = &DAT_1e5dd217611;
    local_238 = &DAT_1e5dd217604;
    local_158 = &DAT_1e5dd217612;
    local_248 = "";
    local_148 = &DAT_1e5dd217613;
    local_118 = &DAT_1e5dd217616;
    uVar2 = 4;
    local_138 = &DAT_1e5dd217614;
    local_220 = 0xb4;
    local_108 = &DAT_1e5dd217617;
    pcVar12 = "\x01\x01\x01\x01";
    local_228 = &DAT_1e5dd217605;
    lVar9 = 0x50;
    local_210 = 0xb8;
    pcVar8 = "\x01\x01\x01";
    local_200 = 0xbc;
    pcVar5 = "";
    local_1f0 = 0xc0;
    local_240 = "\x01";
    local_1e0 = 0xc4;
    local_1d0 = 200;
    local_1c0 = 0xcc;
    local_1b0 = 0xd0;
    local_1a0 = 0xd4;
    local_190 = 0xd8;
    local_180 = 0xdc;
    local_170 = 0xe0;
    local_160 = 0xe4;
    local_150 = 0xe8;
    local_140 = 0xec;
    local_130 = 0xf0;
    local_120 = 0xf4;
    local_110 = 0xf8;
    local_100 = 0xfc;
  }
  *param_1 = uVar2;
  if (local_2a4 >> 3 != 0) {
    FUN_1e5dd16b4d0(&local_78,param_2);
  }
  if (uVar6 == 0xc0) {
    uStack_60._0_4_ =
         CONCAT13(~local_68._3_1_,
                  CONCAT12(~local_68._2_1_,CONCAT11(~local_68._1_1_,~(byte)local_68)));
    uStack_60 = CONCAT17(~local_68._7_1_,
                         CONCAT16(~local_68._6_1_,
                                  CONCAT15(~local_68._5_1_,CONCAT14(~local_68._4_1_,(uint)uStack_60)
                                          )));
  }
  local_a8 = 0xa09e667f;
  local_a4 = 0x3bcc908b;
  local_a0 = 0xb67ae858;
  local_9c = 0x4caa73b2;
  local_98 = 0xc6ef372f;
  local_94 = 0xe94f82be;
  local_90 = 0x54ff53a5;
  local_8c = 0xf1d36f1c;
  local_88 = 0x10e527fa;
  local_84 = 0xde682d1d;
  local_80 = 0xb05688c2;
  local_7c = 0xb3e6c1fd;
  local_e8 = (uint)local_68 >> 0x18 | ((uint)local_68 & 0xff0000) >> 8 |
             ((uint)local_68 & 0xff00) << 8 | (uint)local_68 << 0x18;
  uStack_e4 = local_68._4_4_ >> 0x18 | (local_68._4_4_ & 0xff0000) >> 8 |
              (local_68._4_4_ & 0xff00) << 8 | local_68._4_4_ << 0x18;
  uStack_e0 = (uint)uStack_60 >> 0x18 | ((uint)uStack_60 & 0xff0000) >> 8 |
              ((uint)uStack_60 & 0xff00) << 8 | (uint)uStack_60 << 0x18;
  uStack_f4 = local_78._4_4_ >> 0x18 | (local_78._4_4_ & 0xff0000) >> 8 |
              (local_78._4_4_ & 0xff00) << 8 | local_78._4_4_ << 0x18;
  uStack_f0 = (uint)uStack_70 >> 0x18 | ((uint)uStack_70 & 0xff0000) >> 8 |
              ((uint)uStack_70 & 0xff00) << 8 | (uint)uStack_70 << 0x18;
  uStack_dc = uStack_60._4_4_ >> 0x18 | (uStack_60._4_4_ & 0xff0000) >> 8 |
              (uStack_60._4_4_ & 0xff00) << 8 | uStack_60._4_4_ << 0x18;
  uStack_d4 = uStack_e4 ^ uStack_f4;
  uStack_d0 = uStack_e0 ^ uStack_f0;
  uStack_ec = uStack_70._4_4_ >> 0x18 | (uStack_70._4_4_ & 0xff0000) >> 8 |
              (uStack_70._4_4_ & 0xff00) << 8 | uStack_70._4_4_ << 0x18;
  local_f8 = (uint)local_78 >> 0x18 | ((uint)local_78 & 0xff0000) >> 8 |
             ((uint)local_78 & 0xff00) << 8 | (uint)local_78 << 0x18;
  local_d8 = local_e8 ^ local_f8;
  uStack_cc = uStack_dc ^ uStack_ec;
  local_c8 = 0;
  uStack_c0 = 0;
  FUN_1e5dd133050(&local_d8,&local_a8,&uStack_d0);
  FUN_1e5dd133050(&uStack_d0,&local_a0,&local_d8);
  local_d8 = local_f8 ^ local_d8;
  uStack_d4 = uStack_f4 ^ uStack_d4;
  uStack_d0 = uStack_f0 ^ uStack_d0;
  uStack_cc = uStack_ec ^ uStack_cc;
  FUN_1e5dd133050(&local_d8,&local_98,&uStack_d0);
  FUN_1e5dd133050(&uStack_d0,&local_90,&local_d8);
  if (0x80 < local_2a4) {
    local_c8 = CONCAT44(uStack_d4 ^ uStack_e4,local_d8 ^ local_e8);
    uStack_c0 = CONCAT44(uStack_cc ^ uStack_dc,uStack_d0 ^ uStack_e0);
    FUN_1e5dd133050(&local_c8,&local_88,&uStack_c0);
    FUN_1e5dd133050(&uStack_c0,&local_80,&local_c8);
  }
  uVar6 = local_e8;
  uVar7 = uStack_e4;
  uVar3 = uStack_e0;
  uVar11 = uStack_dc;
  if (pcVar5[-1] != '\0') {
    uVar6 = uStack_f4 >> 0x11 ^ local_f8 << 0xf;
    uVar7 = uStack_f0 >> 0x11 ^ uStack_f4 << 0xf;
    uVar3 = uStack_ec >> 0x11 ^ uStack_f0 << 0xf;
    uVar11 = uStack_ec << 0xf ^ local_f8 >> 0x11;
  }
  if (*pcVar5 == '\0') {
    local_2c4 = uStack_cc;
    local_2c8 = uStack_d0;
    uVar4 = local_d8;
    uVar10 = uStack_d4;
  }
  else {
    local_2c8 = uStack_ec >> 2 ^ uStack_f0 << 0x1e;
    local_2c4 = uStack_ec << 0x1e ^ local_f8 >> 2;
    uVar4 = uStack_f4 >> 2 ^ local_f8 << 0x1e;
    uVar10 = uStack_f0 >> 2 ^ uStack_f4 << 0x1e;
  }
  if (*pcVar12 == '\0') {
    local_2b8 = uStack_c0._4_4_;
    local_2bc = (uint)uStack_c0;
    local_2c0 = local_c8._4_4_;
    local_29c = (uint)local_c8;
  }
  else {
    local_29c = uStack_f4 >> 0x13 ^ local_f8 << 0xd;
    local_2c0 = uStack_f0 >> 0x13 ^ uStack_f4 << 0xd;
    local_2bc = uStack_ec >> 0x13 ^ uStack_f0 << 0xd;
    local_2b8 = uStack_ec << 0xd ^ local_f8 >> 0x13;
  }
  if (*pcVar8 == '\0') {
    local_2a8 = local_ac;
    local_2ac = local_b0;
    local_2b0 = local_b4;
    local_2b4 = local_b8;
  }
  else {
    local_2b4 = uStack_f4 >> 4 ^ local_f8 << 0x1c;
    local_2b0 = uStack_f0 >> 4 ^ uStack_f4 << 0x1c;
    local_2ac = uStack_ec >> 4 ^ uStack_f0 << 0x1c;
    local_2a8 = uStack_ec << 0x1c ^ local_f8 >> 4;
  }
  if ((&DAT_1e5dd217550)[lVar9] != -1) {
    puVar1[(char)(&DAT_1e5dd217550)[lVar9]] = local_f8;
  }
  if ((&UNK_1e5dd217551)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217551)[lVar9]] = uStack_f4;
  }
  if ((&UNK_1e5dd217552)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217552)[lVar9]] = uStack_f0;
  }
  if ((&UNK_1e5dd217553)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217553)[lVar9]] = uStack_ec;
  }
  if ((&UNK_1e5dd217554)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217554)[lVar9]] = uVar6;
  }
  if ((&UNK_1e5dd217555)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217555)[lVar9]] = uVar7;
  }
  if ((&UNK_1e5dd217556)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217556)[lVar9]] = uVar3;
  }
  if ((&UNK_1e5dd217557)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217557)[lVar9]] = uVar11;
  }
  if ((&UNK_1e5dd217558)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217558)[lVar9]] = uVar4;
  }
  if ((&UNK_1e5dd217559)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217559)[lVar9]] = uVar10;
  }
  if ((&UNK_1e5dd21755a)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21755a)[lVar9]] = local_2c8;
  }
  if ((&UNK_1e5dd21755b)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21755b)[lVar9]] = local_2c4;
  }
  if ((&UNK_1e5dd21755c)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21755c)[lVar9]] = local_29c;
  }
  if ((&UNK_1e5dd21755d)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21755d)[lVar9]] = local_2c0;
  }
  if ((&UNK_1e5dd21755e)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21755e)[lVar9]] = local_2bc;
  }
  if ((&UNK_1e5dd21755f)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21755f)[lVar9]] = local_2b8;
  }
  if ((&UNK_1e5dd217560)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217560)[lVar9]] = local_2b4;
  }
  if ((&UNK_1e5dd217561)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217561)[lVar9]] = local_2b0;
  }
  if ((&UNK_1e5dd217562)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217562)[lVar9]] = local_2ac;
  }
  if ((&UNK_1e5dd217563)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217563)[lVar9]] = local_2a8;
  }
  if (0x80 < local_2a4) {
    if (*local_298 != '\0') {
      uVar6 = uStack_e4 >> 0x11 ^ local_e8 << 0xf;
      uVar7 = uStack_e0 >> 0x11 ^ uStack_e4 << 0xf;
      uVar3 = uStack_dc >> 0x11 ^ uStack_e0 << 0xf;
      uVar11 = uStack_dc << 0xf ^ local_e8 >> 0x11;
    }
    if (*local_290 != '\0') {
      uVar4 = uStack_e4 >> 2 ^ local_e8 << 0x1e;
      uVar10 = uStack_e0 >> 2 ^ uStack_e4 << 0x1e;
      local_2c8 = uStack_dc >> 2 ^ uStack_e0 << 0x1e;
      local_2c4 = uStack_dc << 0x1e ^ local_e8 >> 2;
    }
    if (*local_288 != '\0') {
      local_29c = uStack_e4 >> 0x13 ^ local_e8 << 0xd;
      local_2c0 = uStack_e0 >> 0x13 ^ uStack_e4 << 0xd;
      local_2bc = uStack_dc >> 0x13 ^ uStack_e0 << 0xd;
      local_2b8 = uStack_dc << 0xd ^ local_e8 >> 0x13;
    }
    if (*local_280 != '\0') {
      local_2b4 = uStack_e4 >> 4 ^ local_e8 << 0x1c;
      local_2b0 = uStack_e0 >> 4 ^ uStack_e4 << 0x1c;
      local_2ac = uStack_dc >> 4 ^ uStack_e0 << 0x1c;
      local_2a8 = uStack_dc << 0x1c ^ local_e8 >> 4;
    }
    if ((&UNK_1e5dd217564)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217564)[lVar9]] = local_e8;
    }
    if ((&UNK_1e5dd217565)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217565)[lVar9]] = uStack_e4;
    }
    if ((&UNK_1e5dd217566)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217566)[lVar9]] = uStack_e0;
    }
    if ((&UNK_1e5dd217567)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217567)[lVar9]] = uStack_dc;
    }
    if ((&UNK_1e5dd217568)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217568)[lVar9]] = uVar6;
    }
    if ((&UNK_1e5dd217569)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217569)[lVar9]] = uVar7;
    }
    if ((&UNK_1e5dd21756a)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21756a)[lVar9]] = uVar3;
    }
    if ((&UNK_1e5dd21756b)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21756b)[lVar9]] = uVar11;
    }
    if ((&UNK_1e5dd21756c)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21756c)[lVar9]] = uVar4;
    }
    if ((&UNK_1e5dd21756d)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21756d)[lVar9]] = uVar10;
    }
    if ((&UNK_1e5dd21756e)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21756e)[lVar9]] = local_2c8;
    }
    if ((&UNK_1e5dd21756f)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21756f)[lVar9]] = local_2c4;
    }
    if ((&UNK_1e5dd217570)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217570)[lVar9]] = local_29c;
    }
    if ((&UNK_1e5dd217571)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217571)[lVar9]] = local_2c0;
    }
    if ((&UNK_1e5dd217572)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217572)[lVar9]] = local_2bc;
    }
    if ((&UNK_1e5dd217573)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217573)[lVar9]] = local_2b8;
    }
    if ((&UNK_1e5dd217574)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217574)[lVar9]] = local_2b4;
    }
    if ((&UNK_1e5dd217575)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217575)[lVar9]] = local_2b0;
    }
    if ((&UNK_1e5dd217576)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217576)[lVar9]] = local_2ac;
    }
    if ((&UNK_1e5dd217577)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217577)[lVar9]] = local_2a8;
    }
  }
  if (*local_278 != '\0') {
    uVar6 = uStack_d4 >> 0x11 ^ local_d8 << 0xf;
    uVar7 = uStack_d0 >> 0x11 ^ uStack_d4 << 0xf;
    uVar3 = uStack_cc >> 0x11 ^ uStack_d0 << 0xf;
    uVar11 = uStack_cc << 0xf ^ local_d8 >> 0x11;
  }
  if (*local_270 != '\0') {
    uVar4 = local_d8 << 0x1e ^ uStack_d4 >> 2;
    uVar10 = uStack_d4 << 0x1e ^ uStack_d0 >> 2;
    local_2c8 = uStack_d0 << 0x1e ^ uStack_cc >> 2;
    local_2c4 = uStack_cc << 0x1e ^ local_d8 >> 2;
  }
  if (*local_268 != '\0') {
    local_29c = uStack_d4 >> 0x13 ^ local_d8 << 0xd;
    local_2c0 = uStack_d0 >> 0x13 ^ uStack_d4 << 0xd;
    local_2bc = uStack_cc >> 0x13 ^ uStack_d0 << 0xd;
    local_2b8 = uStack_cc << 0xd ^ local_d8 >> 0x13;
  }
  if (*local_260 != '\0') {
    local_2b4 = local_d8 << 0x1c ^ uStack_d4 >> 4;
    local_2b0 = uStack_d4 << 0x1c ^ uStack_d0 >> 4;
    local_2ac = uStack_d0 << 0x1c ^ uStack_cc >> 4;
    local_2a8 = uStack_cc << 0x1c ^ local_d8 >> 4;
  }
  if ((&UNK_1e5dd217578)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217578)[lVar9]] = local_d8;
  }
  if ((&UNK_1e5dd217579)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217579)[lVar9]] = uStack_d4;
  }
  if ((&UNK_1e5dd21757a)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21757a)[lVar9]] = uStack_d0;
  }
  if ((&UNK_1e5dd21757b)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21757b)[lVar9]] = uStack_cc;
  }
  if ((&UNK_1e5dd21757c)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21757c)[lVar9]] = uVar6;
  }
  if ((&UNK_1e5dd21757d)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21757d)[lVar9]] = uVar7;
  }
  if ((&UNK_1e5dd21757e)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21757e)[lVar9]] = uVar3;
  }
  if ((&UNK_1e5dd21757f)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21757f)[lVar9]] = uVar11;
  }
  if ((&UNK_1e5dd217580)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217580)[lVar9]] = uVar4;
  }
  if ((&UNK_1e5dd217581)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217581)[lVar9]] = uVar10;
  }
  if ((&UNK_1e5dd217582)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217582)[lVar9]] = local_2c8;
  }
  if ((&UNK_1e5dd217583)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217583)[lVar9]] = local_2c4;
  }
  if ((&UNK_1e5dd217584)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217584)[lVar9]] = local_29c;
  }
  if ((&UNK_1e5dd217585)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217585)[lVar9]] = local_2c0;
  }
  if ((&UNK_1e5dd217586)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217586)[lVar9]] = local_2bc;
  }
  if ((&UNK_1e5dd217587)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217587)[lVar9]] = local_2b8;
  }
  if ((&UNK_1e5dd217588)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217588)[lVar9]] = local_2b4;
  }
  if ((&UNK_1e5dd217589)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd217589)[lVar9]] = local_2b0;
  }
  if ((&UNK_1e5dd21758a)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21758a)[lVar9]] = local_2ac;
  }
  if ((&UNK_1e5dd21758b)[lVar9] != -1) {
    puVar1[(char)(&UNK_1e5dd21758b)[lVar9]] = local_2a8;
  }
  if (0x80 < local_2a4) {
    if (*local_258 != '\0') {
      uVar6 = local_c8._4_4_ >> 0x11 ^ (uint)local_c8 << 0xf;
      uVar7 = (uint)uStack_c0 >> 0x11 ^ local_c8._4_4_ << 0xf;
      uVar3 = uStack_c0._4_4_ >> 0x11 ^ (uint)uStack_c0 << 0xf;
      uVar11 = uStack_c0._4_4_ << 0xf ^ (uint)local_c8 >> 0x11;
    }
    if (*local_250 != '\0') {
      uVar4 = (uint)local_c8 << 0x1e ^ local_c8._4_4_ >> 2;
      uVar10 = local_c8._4_4_ << 0x1e ^ (uint)uStack_c0 >> 2;
      local_2c8 = (uint)uStack_c0 << 0x1e ^ uStack_c0._4_4_ >> 2;
      local_2c4 = uStack_c0._4_4_ << 0x1e ^ (uint)local_c8 >> 2;
    }
    if (*local_248 != '\0') {
      local_29c = local_c8._4_4_ >> 0x13 ^ (uint)local_c8 << 0xd;
      local_2c0 = (uint)uStack_c0 >> 0x13 ^ local_c8._4_4_ << 0xd;
      local_2bc = uStack_c0._4_4_ >> 0x13 ^ (uint)uStack_c0 << 0xd;
      local_2b8 = uStack_c0._4_4_ << 0xd ^ (uint)local_c8 >> 0x13;
    }
    if (*local_240 != '\0') {
      local_2b4 = (uint)local_c8 << 0x1c ^ local_c8._4_4_ >> 4;
      local_2b0 = local_c8._4_4_ << 0x1c ^ (uint)uStack_c0 >> 4;
      local_2ac = (uint)uStack_c0 << 0x1c ^ uStack_c0._4_4_ >> 4;
      local_2a8 = uStack_c0._4_4_ << 0x1c ^ (uint)local_c8 >> 4;
    }
    if ((&UNK_1e5dd21758c)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21758c)[lVar9]] = (uint)local_c8;
    }
    if ((&UNK_1e5dd21758d)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21758d)[lVar9]] = local_c8._4_4_;
    }
    if ((&UNK_1e5dd21758e)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21758e)[lVar9]] = (uint)uStack_c0;
    }
    if ((&UNK_1e5dd21758f)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21758f)[lVar9]] = uStack_c0._4_4_;
    }
    if ((&UNK_1e5dd217590)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217590)[lVar9]] = uVar6;
    }
    if ((&UNK_1e5dd217591)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217591)[lVar9]] = uVar7;
    }
    if ((&UNK_1e5dd217592)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217592)[lVar9]] = uVar3;
    }
    if ((&UNK_1e5dd217593)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217593)[lVar9]] = uVar11;
    }
    if ((&UNK_1e5dd217594)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217594)[lVar9]] = uVar4;
    }
    if ((&UNK_1e5dd217595)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217595)[lVar9]] = uVar10;
    }
    if ((&UNK_1e5dd217596)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217596)[lVar9]] = local_2c8;
    }
    if ((&UNK_1e5dd217597)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217597)[lVar9]] = local_2c4;
    }
    if ((&UNK_1e5dd217598)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217598)[lVar9]] = local_29c;
    }
    if ((&UNK_1e5dd217599)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd217599)[lVar9]] = local_2c0;
    }
    if ((&UNK_1e5dd21759a)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21759a)[lVar9]] = local_2bc;
    }
    if ((&UNK_1e5dd21759b)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21759b)[lVar9]] = local_2b8;
    }
    if ((&UNK_1e5dd21759c)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21759c)[lVar9]] = local_2b4;
    }
    if ((&UNK_1e5dd21759d)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21759d)[lVar9]] = local_2b0;
    }
    if ((&UNK_1e5dd21759e)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21759e)[lVar9]] = local_2ac;
    }
    if ((&UNK_1e5dd21759f)[lVar9] != -1) {
      puVar1[(char)(&UNK_1e5dd21759f)[lVar9]] = local_2a8;
    }
  }
  if (*local_238 != -1) {
    *(undefined4 *)(local_230 + (longlong)puVar1) = puVar1[*local_238];
  }
  if (*local_228 != -1) {
    *(undefined4 *)(local_220 + (longlong)puVar1) = puVar1[*local_228];
  }
  if (*local_218 != -1) {
    *(undefined4 *)(local_210 + (longlong)puVar1) = puVar1[*local_218];
  }
  if (*local_208 != -1) {
    *(undefined4 *)(local_200 + (longlong)puVar1) = puVar1[*local_208];
  }
  if (*local_1f8 != -1) {
    *(undefined4 *)(local_1f0 + (longlong)puVar1) = puVar1[*local_1f8];
  }
  if (*local_1e8 != -1) {
    *(undefined4 *)(local_1e0 + (longlong)puVar1) = puVar1[*local_1e8];
  }
  if (*local_1d8 != -1) {
    *(undefined4 *)(local_1d0 + (longlong)puVar1) = puVar1[*local_1d8];
  }
  if (*local_1c8 != -1) {
    *(undefined4 *)(local_1c0 + (longlong)puVar1) = puVar1[*local_1c8];
  }
  if (*local_1b8 != -1) {
    *(undefined4 *)(local_1b0 + (longlong)puVar1) = puVar1[*local_1b8];
  }
  if (*local_1a8 != -1) {
    *(undefined4 *)(local_1a0 + (longlong)puVar1) = puVar1[*local_1a8];
  }
  if (*local_198 != -1) {
    *(undefined4 *)(local_190 + (longlong)puVar1) = puVar1[*local_198];
  }
  if (*local_188 != -1) {
    *(undefined4 *)(local_180 + (longlong)puVar1) = puVar1[*local_188];
  }
  if (*local_178 != -1) {
    *(undefined4 *)(local_170 + (longlong)puVar1) = puVar1[*local_178];
  }
  if (*local_168 != -1) {
    *(undefined4 *)(local_160 + (longlong)puVar1) = puVar1[*local_168];
  }
  if (*local_158 != -1) {
    *(undefined4 *)(local_150 + (longlong)puVar1) = puVar1[*local_158];
  }
  if (*local_148 != -1) {
    *(undefined4 *)(local_140 + (longlong)puVar1) = puVar1[*local_148];
  }
  if (*local_138 != -1) {
    *(undefined4 *)(local_130 + (longlong)puVar1) = puVar1[*local_138];
  }
  if (*local_128 != -1) {
    *(undefined4 *)(local_120 + (longlong)puVar1) = puVar1[*local_128];
  }
  if (*local_118 != -1) {
    *(undefined4 *)(local_110 + (longlong)puVar1) = puVar1[*local_118];
  }
  if (*local_108 != -1) {
    *(undefined4 *)(local_100 + (longlong)puVar1) = puVar1[*local_108];
  }
  return 0;
}

