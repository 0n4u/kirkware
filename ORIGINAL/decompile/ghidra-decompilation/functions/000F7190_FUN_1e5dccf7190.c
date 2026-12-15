/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf7190
 * RVA: 0xF7190
 * Ghidra symbol: FUN_1e5dccf7190
 * Signature: undefined FUN_1e5dccf7190(void)
 */

undefined8 FUN_1e5dccf7190(undefined8 param_1)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 local_228 [8];
  longlong *local_220;
  undefined1 local_218 [16];
  undefined8 local_208;
  longlong local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined1 *local_1e0;
  longlong *local_1d8;
  longlong *local_1d0;
  longlong *local_1c8;
  undefined8 local_1c0;
  longlong local_1b8;
  longlong local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  longlong local_188;
  undefined8 local_180;
  longlong local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined1 *local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined1 *local_148;
  undefined8 local_140;
  undefined8 local_138;
  longlong local_130;
  undefined8 local_128;
  code *local_120;
  undefined1 *local_118;
  undefined1 local_110 [32];
  undefined1 local_f0 [8];
  undefined1 local_e8 [8];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [8];
  undefined1 local_a8 [16];
  undefined1 local_98 [40];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  longlong local_30;
  undefined1 auStack_28 [40];
  
  local_118 = local_70;
  local_208 = FUN_1e5dcc0ca20(local_118,"serve");
  lVar2 = FUN_1e5dcc580a0(param_1,1,local_208);
  local_200 = lVar2;
  cVar1 = FUN_1e5dcd04850(lVar2 + 0xc0);
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_1e5dcc0eab0(lVar2);
    uVar3 = FUN_1e5dcce3190(uVar3);
    cVar1 = FUN_1e5dccdddf0(uVar3);
    if (cVar1 == '\x02') {
      local_1f0 = FUN_1e5dcc05b00(local_228);
      uVar3 = FUN_1e5dcc0eab0(lVar2);
      local_1f8 = FUN_1e5dcce3190(uVar3);
      local_1e8 = FUN_1e5dccde140(local_1f8,local_e0);
      FUN_1e5dccfe220(local_110,local_1e8,local_1f0);
      local_220 = &local_30;
      local_1e0 = auStack_28;
      local_30 = lVar2;
      FUN_1e5dcc0f400(local_1e0,local_110);
      local_1d8 = local_220;
      local_1d0 = local_220;
      local_1c8 = local_220;
      local_1c0 = FUN_1e5dcc0eab0(lVar2);
      FUN_1e5dccf76d0(local_218,local_1c0,0,local_1c8);
      local_1b8 = lVar2 + 0x10;
      local_1a0 = FUN_1e5dcc0ede0(local_1b8,local_e8,local_110);
      local_1b0 = lVar2 + 0x10;
      local_1a8 = FUN_1e5dcc0e870(local_1b0,local_f0);
      cVar1 = FUN_1e5dcc0e860(local_1a0,local_1a8);
      if (cVar1 != '\0') {
        local_198 = FUN_1e5dcd01500(local_b0);
        local_188 = lVar2 + 0x10;
        local_190 = local_198;
        local_180 = local_198;
        uVar3 = FUN_1e5dcd012b0(local_188,local_110);
        FUN_1e5dcd01460(uVar3,local_180);
        FUN_1e5dcc0e9c0(local_98);
        FUN_1e5dcd01090(local_a8);
      }
      local_178 = lVar2 + 0x10;
      local_168 = FUN_1e5dcd012b0(local_178,local_110);
      uVar3 = FUN_1e5dcc0eab0(local_218);
      local_170 = FUN_1e5dcce6380(uVar3);
      FUN_1e5dcd009e0(local_168,local_d0,&local_170,local_218);
      local_160 = local_c0;
      local_158 = FUN_1e5dcd03480(local_160,local_218);
      local_148 = local_50;
      local_150 = local_158;
      local_138 = local_158;
      local_130 = lVar2;
      local_140 = FUN_1e5dcc0f400(local_148,local_110);
      local_128 = local_140;
      FUN_1e5dccf5c80(param_1,local_140,local_130,local_138);
      FUN_1e5dcc7c950(local_218);
      thunk_FUN_1e5dcc10ce0(local_110);
    }
    else {
      local_120 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,0);
    }
    uVar3 = 1;
  }
  return uVar3;
}

