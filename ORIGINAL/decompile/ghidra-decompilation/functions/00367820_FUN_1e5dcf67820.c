/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf67820
 * RVA: 0x367820
 * Ghidra symbol: FUN_1e5dcf67820
 * Signature: undefined FUN_1e5dcf67820(void)
 */

byte * FUN_1e5dcf67820(byte *param_1,byte *param_2,longlong param_3,undefined8 param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  byte bVar6;
  byte *pbVar7;
  byte *local_res8;
  undefined1 local_res10;
  undefined **local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  byte **local_210;
  longlong local_208;
  int local_200;
  undefined **local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined **local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined **local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined **local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined **local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined **local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined **local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined **local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined **local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined **local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  char *local_108;
  undefined1 local_100;
  char *local_f8;
  undefined1 local_f0;
  char *local_e8;
  undefined1 local_e0;
  char *local_d8;
  undefined1 local_d0;
  char *local_c8;
  undefined1 local_c0;
  char *local_b8;
  undefined1 local_b0;
  char *local_a8;
  undefined1 local_a0;
  char *local_98;
  undefined1 local_90;
  char *local_88;
  undefined1 local_80;
  char *local_78;
  undefined1 local_70;
  undefined1 local_68 [24];
  undefined1 local_50 [24];
  
  if ((longlong)param_2 - (longlong)param_1 < 2) {
    if (param_1 == param_2) {
switchD_1e5dcf678ef_caseD_7d:
      return param_1;
    }
    bVar6 = *param_1;
  }
  else if (((param_1[1] - 0x3c & 0xdd) == 0) && (param_1[1] != 0x5c)) {
    bVar6 = 0;
  }
  else {
    bVar6 = *param_1;
  }
  uVar4 = 0;
  local_210 = &local_res8;
  local_200 = param_5;
  local_208 = param_3;
  do {
    local_res8 = param_1;
    switch(bVar6) {
    case 0x20:
    case 0x2b:
    case 0x2d:
      if (param_5 == 0) {
        return param_1;
      }
      if ((1 < uVar4) || ((0xe2a >> ((byte)param_5 & 0x1f) & 1U) == 0)) {
        local_1e0 = &PTR_FUN_1e5dd190d98;
        local_1d8 = 0;
        uStack_1d0 = 0;
        local_f8 = "invalid format specifier";
        local_f0 = 1;
        FUN_1e5dd0bd930(&local_f8,&local_1d8);
        local_1e0 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(&local_228,&local_1e0);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_228,&DAT_1e5dd2f1188);
      }
      uVar4 = 2;
      if (bVar6 == 0x20) {
        *(byte *)(param_3 + 9) = *(byte *)(param_3 + 9) & 0xbf | 0x30;
LAB_1e5dcf679b9:
        param_1 = param_1 + 1;
      }
      else if (bVar6 == 0x2b) {
        *(byte *)(param_3 + 9) = *(byte *)(param_3 + 9) & 0xaf | 0x20;
        param_1 = param_1 + 1;
      }
      else {
        if (bVar6 != 0x2d) goto LAB_1e5dcf679b9;
        *(byte *)(param_3 + 9) = *(byte *)(param_3 + 9) & 0x9f | 0x10;
        param_1 = param_1 + 1;
      }
      break;
    default:
      bVar6 = *param_1;
      if (bVar6 == 0x7d) {
        return param_1;
      }
      pbVar7 = param_1 + (ulonglong)((uint)(0x3a55000000000000 >> (bVar6 >> 3) * '\x02') & 3) + 1;
      if (param_2 == pbVar7 || (longlong)param_2 - (longlong)pbVar7 < 0) {
        local_228 = &PTR_FUN_1e5dd190d98;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = (byte **)0x1e5dd1924b0;
        local_208 = CONCAT71(local_208._1_7_,1);
        FUN_1e5dd0bd930(&local_210,&local_220);
        local_228 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(local_68,&local_228);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_68,&DAT_1e5dd2f1188);
      }
      if (bVar6 == 0x7b) {
        local_228 = &PTR_FUN_1e5dd190d98;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = (byte **)0x1e5dd244878;
        local_208 = CONCAT71(local_208._1_7_,1);
        FUN_1e5dd0bd930(&local_210,&local_220);
        local_228 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(local_68,&local_228);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_68,&DAT_1e5dd2f1188);
      }
      bVar6 = *pbVar7;
      if (bVar6 == 0x3c) {
        bVar1 = 1;
      }
      else if (bVar6 == 0x3e) {
        bVar1 = 2;
      }
      else {
        bVar1 = 3;
        if (bVar6 != 0x5e) {
          bVar1 = 0;
        }
      }
      if ((uVar4 != 0) || (bVar1 == 0)) {
        local_120 = &PTR_FUN_1e5dd190d98;
        local_118 = 0;
        uStack_110 = 0;
        local_78 = "invalid format specifier";
        local_70 = 1;
        FUN_1e5dd0bd930(&local_78,&local_118);
        local_120 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(&local_228,&local_120);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_228,&DAT_1e5dd2f1188);
      }
      lVar3 = (longlong)pbVar7 - (longlong)param_1;
      pbVar2 = (byte *)(param_3 + 0xb);
      *(char *)(param_3 + 0xf) = (char)lVar3;
      if (lVar3 == 1) {
        *pbVar2 = *param_1;
        *(undefined1 *)(param_3 + 0xc) = 0;
      }
      else if (lVar3 != 0) {
        lVar5 = (longlong)param_1 - (longlong)pbVar2;
        do {
          *pbVar2 = pbVar2[lVar5];
          pbVar2 = pbVar2 + 1;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
      bVar1 = *(byte *)(param_3 + 9) & 0xf0 | bVar1;
      param_1 = pbVar7 + 1;
      goto LAB_1e5dcf67bd3;
    case 0x23:
      if (param_5 == 0) {
        return param_1;
      }
      if ((2 < uVar4) || (10 < param_5 - 1U)) {
        local_1c8 = &PTR_FUN_1e5dd190d98;
        local_1c0 = 0;
        uStack_1b8 = 0;
        local_e8 = "invalid format specifier";
        local_e0 = 1;
        FUN_1e5dd0bd930(&local_e8,&local_1c0);
        local_1c8 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(&local_228,&local_1c8);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_228,&DAT_1e5dd2f1188);
      }
      uVar4 = 3;
      *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 1;
      param_1 = param_1 + 1;
      break;
    case 0x2e:
      if (param_5 == 0) {
        return param_1;
      }
      if ((5 < uVar4) || ((0x3e00 >> ((byte)param_5 & 0x1f) & 1U) == 0)) {
        local_150 = &PTR_FUN_1e5dd190d98;
        local_148 = 0;
        uStack_140 = 0;
        local_a8 = "invalid format specifier";
        local_a0 = 1;
        FUN_1e5dd0bd930(&local_a8,&local_148);
        local_150 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(&local_228,&local_150);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_228,&DAT_1e5dd2f1188);
      }
      uVar4 = 6;
      param_1 = param_1 + 1;
      if ((param_1 == param_2) || (*param_1 == 0x7d)) {
        local_168 = &PTR_FUN_1e5dd190d98;
        local_160 = 0;
        uStack_158 = 0;
        local_98 = "invalid precision";
        local_90 = 1;
        FUN_1e5dd0bd930(&local_98,&local_160);
        local_168 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(local_50,&local_168);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_50,&DAT_1e5dd2f1188);
      }
      param_1 = (byte *)FUN_1e5dcf67680(param_1,param_2,param_3 + 4,param_3 + 0x28,param_4);
      break;
    case 0x30:
      if (3 < uVar4) {
        local_1b0 = &PTR_FUN_1e5dd190d98;
        local_1a8 = 0;
        uStack_1a0 = 0;
        local_d8 = "invalid format specifier";
        local_d0 = 1;
        FUN_1e5dd0bd930(&local_d8,&local_1a8);
        local_1b0 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(&local_228,&local_1b0);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_228,&DAT_1e5dd2f1188);
      }
      uVar4 = 4;
      if (10 < param_5 - 1U) {
        if (param_5 == 0) {
          return param_1;
        }
        local_198 = &PTR_FUN_1e5dd190d98;
        local_190 = 0;
        uStack_188 = 0;
        local_c8 = "format specifier requires numeric argument";
        local_c0 = 1;
        FUN_1e5dd0bd930(&local_c8,&local_190);
        local_198 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(&local_228,&local_198);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_228,&DAT_1e5dd2f1188);
      }
      if ((*(byte *)(param_3 + 9) & 0xf) == 0) {
        *(byte *)(param_3 + 9) = *(byte *)(param_3 + 9) & 0xf4 | 4;
        *(undefined1 *)(param_3 + 0xb) = 0x30;
        *(undefined1 *)(param_3 + 0xf) = 1;
      }
      param_1 = param_1 + 1;
      break;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x7b:
      if (4 < uVar4) {
        local_180 = &PTR_FUN_1e5dd190d98;
        local_178 = 0;
        uStack_170 = 0;
        local_b8 = "invalid format specifier";
        local_b0 = 1;
        FUN_1e5dd0bd930(&local_b8,&local_178);
        local_180 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(&local_228,&local_180);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_228,&DAT_1e5dd2f1188);
      }
      uVar4 = 5;
      param_1 = (byte *)FUN_1e5dcf67680(param_1,param_2,param_3,param_3 + 0x10,param_4);
      break;
    case 0x3c:
    case 0x3e:
    case 0x5e:
      if (uVar4 != 0) {
        local_1f8 = &PTR_FUN_1e5dd190d98;
        local_1f0 = 0;
        uStack_1e8 = 0;
        local_108 = "invalid format specifier";
        local_100 = 1;
        FUN_1e5dd0bd930(&local_108,&local_1f0);
        local_1f8 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(&local_228,&local_1f8);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_228,&DAT_1e5dd2f1188);
      }
      if (bVar6 == 0x3c) {
        bVar1 = *(byte *)(param_3 + 9) & 0xf0 | 1;
        param_1 = param_1 + 1;
      }
      else if (bVar6 == 0x3e) {
        bVar1 = *(byte *)(param_3 + 9) & 0xf0 | 2;
        param_1 = param_1 + 1;
      }
      else {
        bVar1 = 3;
        if (bVar6 != 0x5e) {
          bVar1 = 0;
        }
        bVar1 = *(byte *)(param_3 + 9) & 0xf0 | bVar1;
        param_1 = param_1 + 1;
      }
LAB_1e5dcf67bd3:
      uVar4 = 1;
      *(byte *)(param_3 + 9) = bVar1;
      break;
    case 0x3f:
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,0x1e5dcc00001,0x3100);
      return pbVar7;
    case 0x41:
      *(byte *)(param_3 + 9) = *(byte *)(param_3 + 9) | 0x80;
    case 0x61:
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,0x1e5dcc00004,0xe00);
      return pbVar7;
    case 0x42:
      *(byte *)(param_3 + 9) = *(byte *)(param_3 + 9) | 0x80;
    case 0x62:
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,0x1e5dcc00006,0x1fe);
      return pbVar7;
    case 0x45:
      *(byte *)(param_3 + 9) = *(byte *)(param_3 + 9) | 0x80;
    case 0x65:
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,0x1e5dcc00001,0xe00);
      return pbVar7;
    case 0x46:
      *(byte *)(param_3 + 9) = *(byte *)(param_3 + 9) | 0x80;
    case 0x66:
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,0x1e5dcc00002,0xe00);
      return pbVar7;
    case 0x47:
      *(byte *)(param_3 + 9) = *(byte *)(param_3 + 9) | 0x80;
    case 0x67:
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,0x1e5dcc00003,0xe00);
      return pbVar7;
    case 0x4c:
      if (param_5 == 0) {
        return param_1;
      }
      if ((6 < uVar4) || (10 < param_5 - 1U)) {
        local_138 = &PTR_FUN_1e5dd190d98;
        local_130 = 0;
        uStack_128 = 0;
        local_88 = "invalid format specifier";
        local_80 = 1;
        FUN_1e5dd0bd930(&local_88,&local_130);
        local_138 = &PTR_FUN_1e5dd191608;
        local_res10 = 1;
        FUN_1e5dcf6edc0(&local_228,&local_138);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_228,&DAT_1e5dd2f1188);
      }
      uVar4 = 7;
      *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 2;
      param_1 = param_1 + 1;
      break;
    case 0x58:
      *(byte *)(param_3 + 9) = *(byte *)(param_3 + 9) | 0x80;
    case 0x78:
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,0x1e5dcc00004,0x1fe);
      return pbVar7;
    case 99:
      if (param_5 == 7) {
        FUN_1e5dcf73d10("invalid format specifier");
      }
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,7,0x1fe);
      return pbVar7;
    case 100:
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,0x1e5dcc00003,0x1fe);
      return pbVar7;
    case 0x6f:
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,0x1e5dcc00005,0x1fe);
      return pbVar7;
    case 0x70:
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,0x1e5dcc00003,0x5000);
      return pbVar7;
    case 0x73:
      pbVar7 = (byte *)FUN_1e5dcf70df0(&local_210,0x1e5dcc00002,0x3080);
      return pbVar7;
    case 0x7d:
      goto switchD_1e5dcf678ef_caseD_7d;
    }
    if (param_1 == param_2) {
      return param_1;
    }
    bVar6 = *param_1;
  } while( true );
}

