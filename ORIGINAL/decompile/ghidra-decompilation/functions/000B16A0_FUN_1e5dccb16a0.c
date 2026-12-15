/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb16a0
 * RVA: 0xB16A0
 * Ghidra symbol: FUN_1e5dccb16a0
 * Signature: undefined FUN_1e5dccb16a0(void)
 */

undefined1 FUN_1e5dccb16a0(longlong param_1)

{
  char cVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 in_stack_fffffffffffffe28;
  undefined4 uVar7;
  float local_1b0;
  float local_1ac;
  undefined1 local_1a8 [8];
  float local_1a0;
  float local_19c;
  float local_198;
  longlong local_190;
  float local_188;
  float local_184;
  undefined8 local_180;
  undefined4 local_178;
  float local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  uint local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined1 local_138 [8];
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  float local_110 [2];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 local_d0 [8];
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  undefined1 local_b8 [8];
  undefined1 local_b0 [8];
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  local_140 = 0;
  local_190 = param_1 + 0x20;
  local_1ac = (float)FUN_1e5dcca3600(*(undefined4 *)(param_1 + 0xbc),DAT_1e5dd2faa50);
  local_1b0 = (float)FUN_1e5dcca3600(*(undefined4 *)(param_1 + 0xc0),DAT_1e5dd2faa50);
  fVar2 = DAT_1e5dd2faa50;
  cVar1 = *(char *)(param_1 + 0xa0);
  local_158 = *(uint *)(param_1 + 0xac);
  FUN_1e5dcdd6f00(&local_188);
  if (0.0 < local_1ac) {
    local_1a0 = local_1ac;
    if (local_188 <= local_1ac) {
      local_1a0 = local_188;
    }
    local_1ac = local_1a0;
  }
  if (0.0 < local_1b0) {
    local_19c = local_1b0;
    if (local_184 <= local_1b0) {
      local_19c = local_184;
    }
    local_1b0 = local_19c;
  }
  FUN_1e5dcc3e330(local_138,local_1ac,local_1b0);
  uVar5 = FUN_1e5dcc0f360(local_190,&DAT_1e5dd263ff8,0);
  FUN_1e5dcc36ae0(local_190,local_50,0,uVar5);
  cVar3 = FUN_1e5dcc0f3a0(local_50);
  if (cVar3 == '\0') {
    local_148 = FUN_1e5dcc0f3c0(local_50);
  }
  else {
    local_148 = FUN_1e5dcc0f3c0(local_190);
  }
  local_150 = local_148;
  uVar5 = FUN_1e5dcc0f3c0(local_190);
  FUN_1e5dcdcdbe0(uVar5,local_138,0,0x84);
  FUN_1e5dcdd3590(local_1a8);
  FUN_1e5dcdd3730(&local_178);
  uVar5 = CONCAT44(uVar7,0xbf800000);
  FUN_1e5dcdcd5f0(local_110,local_150,0,1,uVar5);
  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
  local_180 = FUN_1e5dcdd3920();
  lVar6 = FUN_1e5dcdc7770();
  local_170 = *(undefined4 *)(lVar6 + 0x2c);
  local_16c = FUN_1e5dcdc7780(6,0x3f800000);
  local_130 = FUN_1e5dcc93450(local_d0,local_1a8,&local_178);
  uVar5 = FUN_1e5dcc3e330(local_c8,0,fVar2 * 6.0);
  local_128 = FUN_1e5dcc93450(local_c0,local_1a8,uVar5);
  uVar5 = CONCAT44(uVar7,local_170);
  FUN_1e5dcdf9fb0(local_180,local_128,local_130,local_16c,uVar5,0);
  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if (cVar1 != '\0') {
    lVar6 = FUN_1e5dcdc7770();
    local_168 = *(undefined4 *)(lVar6 + 0x2c);
    local_164 = FUN_1e5dcdc7780(9,0x3f800000);
    local_120 = FUN_1e5dcc93450(local_b8,local_1a8,&local_178);
    uVar5 = FUN_1e5dcc3e330(local_b0,0,fVar2 * 6.0);
    local_118 = FUN_1e5dcc93450(local_a8,local_1a8,uVar5);
    uVar5 = CONCAT44(uVar7,local_168);
    FUN_1e5dcdf9eb0(local_180,local_118,local_120,local_164,uVar5,0,0x3f800000);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
  }
  local_160 = FUN_1e5dcdc7780(6,0x3f800000);
  uVar5 = FUN_1e5dcc3e330(local_a0,fVar2 * 13.0 + local_110[0],fVar2 * 6.0);
  local_108 = FUN_1e5dcc93450(local_98,local_1a8,uVar5);
  uVar5 = FUN_1e5dcc3e330(local_90,fVar2 * 13.0,fVar2 * 6.0);
  local_100 = FUN_1e5dcc93450(local_88,local_1a8,uVar5);
  FUN_1e5dcdf9d50(local_180,local_100,local_108,local_160,CONCAT44(uVar7,0x3f800000));
  local_15c = FUN_1e5dcdc7780(1,0x3f800000);
  uVar5 = FUN_1e5dcc3e330(local_80,fVar2 * 13.0,0);
  local_f8 = FUN_1e5dcc93450(local_78,local_1a8,uVar5);
  FUN_1e5dcdfbd20(local_180,local_f8,local_15c,local_150,0);
  uVar5 = FUN_1e5dcc3e330(local_70,fVar2 * 10.0,fVar2 * 7.0);
  FUN_1e5dcdc7ac0(2,uVar5);
  uVar5 = FUN_1e5dcc3e330(local_68,fVar2 * 8.0,fVar2 * 8.0);
  FUN_1e5dcdc7ac0(0xe,uVar5);
  local_198 = fVar2 * 13.0;
  uVar5 = FUN_1e5dcc3e330(local_60,0,local_198);
  FUN_1e5dcdd69f0(uVar5);
  local_e0 = FUN_1e5dcc3e330(local_58,local_178,local_174 - local_198);
  local_f0 = FUN_1e5dcc0e560(local_30,local_190,"##content");
  local_e8 = local_f0;
  local_d8 = FUN_1e5dcc0f3c0(local_f0);
  uVar4 = FUN_1e5dcdcdbe0(local_d8,local_e0,1,local_158 & 0x10 | 0x88);
  thunk_FUN_1e5dcc10ce0(local_30);
  thunk_FUN_1e5dcc10ce0(local_50);
  return uVar4;
}

