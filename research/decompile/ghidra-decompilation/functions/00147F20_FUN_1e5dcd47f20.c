/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd47f20
 * RVA: 0x147F20
 * Ghidra symbol: FUN_1e5dcd47f20
 * Signature: undefined FUN_1e5dcd47f20(void)
 */

undefined4 FUN_1e5dcd47f20(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined1 local_238;
  undefined1 local_237;
  undefined1 local_236;
  undefined1 local_235;
  float local_234;
  float local_230;
  undefined4 local_22c;
  undefined1 local_228 [4];
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  float local_218;
  undefined4 local_214;
  float local_210;
  undefined4 local_20c;
  longlong local_208;
  undefined4 *local_200;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  code *local_1b0;
  code *local_1a8;
  code *local_1a0;
  undefined4 *local_198;
  code *local_190;
  code *local_188;
  longlong local_180;
  undefined1 local_178 [8];
  undefined1 local_170 [24];
  undefined1 local_158 [16];
  undefined1 local_148 [32];
  undefined4 local_128 [2];
  undefined1 local_120 [24];
  undefined1 local_108 [92];
  float local_ac;
  undefined1 local_a8;
  undefined4 local_a7;
  float local_a0;
  undefined1 local_88 [16];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined1 local_38 [40];
  
  local_1f8 = 0;
  FUN_1e5dcd47a10(local_170,param_1,1);
  uVar4 = FUN_1e5dcd49f00(local_170);
  if (uVar4 < 3) {
    uVar5 = FUN_1e5dcd49f00(local_170);
    local_1f0 = FUN_1e5dcc28fc0(local_38,uVar5);
    local_1e8 = local_1f0;
    local_1d0 = local_1f0;
    local_1e0 = FUN_1e5dcc0ca20(local_58,"paint.poly.hollow: need at least 3 vertices (got ");
    local_1d8 = local_1e0;
    local_1c8 = local_1e0;
    local_1c0 = FUN_1e5dcc5fa60(local_78,local_1e0,local_1d0);
    local_1b8 = local_1c0;
    FUN_1e5dcc35a60(local_148,local_1c0,&DAT_1e5dd25fc48);
    thunk_FUN_1e5dcc10ce0(local_78);
    thunk_FUN_1e5dcc10ce0(local_58);
    thunk_FUN_1e5dcc10ce0(local_38);
    local_1b0 = DAT_1e5dd3ea218;
    uVar5 = FUN_1e5dcc0f3c0(local_148);
    (*local_1b0)(param_1,uVar5);
    local_224 = 0;
    thunk_FUN_1e5dcc10ce0(local_148);
    thunk_FUN_1e5dcc3df40(local_170);
  }
  else {
    local_21c = FUN_1e5dcd40b60(param_1,2);
    local_1a8 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,3);
    if (iVar3 == 0) {
      local_234 = 1.0;
    }
    else {
      local_1a0 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
      local_234 = (float)dVar1;
    }
    local_218 = local_234;
    cVar2 = FUN_1e5dcc55ca0(param_1,4);
    if (cVar2 == '\0') {
      local_238 = 0;
      local_237 = 0;
      local_236 = 0;
      local_235 = 0xff;
      local_200 = (undefined4 *)&local_238;
    }
    else {
      local_220 = FUN_1e5dcd40b60(param_1,4);
      local_200 = &local_220;
    }
    local_198 = local_200;
    local_214 = *local_200;
    local_190 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,5);
    if (iVar3 == 0) {
      local_230 = 0.0;
    }
    else {
      local_188 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,5);
      local_230 = (float)dVar1;
    }
    local_210 = local_230;
    FUN_1e5dcd3d3a0(local_128);
    local_128[0] = 0xb;
    FUN_1e5dcd4a020(local_120,local_170);
    local_22c = local_21c;
    puVar6 = (undefined1 *)FUN_1e5dcc7e580(local_88,&local_22c,local_228);
    puVar8 = local_158;
    for (lVar7 = 0x10; lVar7 != 0; lVar7 = lVar7 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_1e5dcd49db0(local_108,local_158);
    local_a8 = 0;
    local_ac = local_218;
    local_a7 = local_214;
    local_a0 = local_210;
    local_208 = DAT_1e5dd769870;
    FUN_1e5dcc29aa0(local_178,DAT_1e5dd769870);
    local_180 = local_208 + 0x50;
    thunk_FUN_1e5dcd4a9a0(local_180,local_128);
    FUN_1e5dcc29a90(local_178);
    local_20c = 0;
    FUN_1e5dcd3d200(local_128);
    thunk_FUN_1e5dcc3df40(local_170);
    local_224 = local_20c;
  }
  return local_224;
}

