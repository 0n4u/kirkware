/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd44940
 * RVA: 0x144940
 * Ghidra symbol: FUN_1e5dcd44940
 * Signature: undefined FUN_1e5dcd44940(void)
 */

undefined4 FUN_1e5dcd44940(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined4 local_208;
  float local_204;
  undefined4 local_200;
  undefined1 local_1fc [4];
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  longlong local_1e8;
  code *local_1e0;
  code *local_1d8;
  longlong local_1d0;
  undefined1 local_1c8 [8];
  undefined1 local_1c0 [8];
  char local_1b8;
  undefined1 local_1b0 [8];
  char local_1a8;
  undefined1 local_1a0 [8];
  char local_198;
  undefined1 local_190 [8];
  char local_188;
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [12];
  undefined1 local_14c [12];
  undefined1 local_140 [12];
  undefined1 local_134 [12];
  undefined1 local_128 [8];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [24];
  undefined4 local_b8 [2];
  undefined1 local_b0 [24];
  undefined1 local_98 [96];
  undefined1 local_38;
  undefined4 local_37;
  float local_30;
  
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_120,param_1,1);
  puVar6 = local_1c0;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_110,param_1,2);
  puVar6 = local_1b0;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_100,param_1,3);
  puVar6 = local_1a0;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_f0,param_1,4);
  puVar6 = local_190;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  if ((((local_1b8 == '\0') && (local_1a8 == '\0')) && (local_198 == '\0')) && (local_188 == '\0'))
  {
    local_1f0 = 0;
  }
  else {
    local_1f4 = FUN_1e5dcd40b60(param_1,5);
    local_208 = 0xff000000;
    cVar2 = FUN_1e5dcc55ca0(param_1,6);
    if (cVar2 != '\0') {
      local_208 = FUN_1e5dcd40b60(param_1,6);
      local_1f8 = local_208;
    }
    local_204 = 0.0;
    local_1e0 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,7);
    if (iVar3 != 0) {
      local_1d8 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,7);
      local_204 = (float)dVar1;
    }
    FUN_1e5dcd3d3a0(local_b8);
    local_b8[0] = 5;
    puVar4 = local_1c0;
    puVar6 = local_158;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = local_1b0;
    puVar6 = local_14c;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = local_1a0;
    puVar6 = local_140;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = local_190;
    puVar6 = local_134;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_e0,local_158,local_128);
    puVar6 = local_178;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_1e5dcd49fd0(local_b0,local_178);
    local_200 = local_1f4;
    puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_d0,&local_200,local_1fc);
    puVar6 = local_168;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_1e5dcd49db0(local_98,local_168);
    local_37 = local_208;
    local_38 = 1;
    local_30 = local_204;
    local_1e8 = DAT_1e5dd769870;
    FUN_1e5dcc29aa0(local_1c8,DAT_1e5dd769870);
    local_1d0 = local_1e8 + 0x50;
    thunk_FUN_1e5dcd4a9a0(local_1d0,local_b8);
    FUN_1e5dcc29a90(local_1c8);
    local_1f0 = 0;
    FUN_1e5dcd3d200(local_b8);
  }
  return local_1f0;
}

