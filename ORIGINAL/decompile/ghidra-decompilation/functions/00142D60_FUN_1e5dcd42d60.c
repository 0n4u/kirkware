/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd42d60
 * RVA: 0x142D60
 * Ghidra symbol: FUN_1e5dcd42d60
 * Signature: undefined FUN_1e5dcd42d60(void)
 */

undefined4 FUN_1e5dcd42d60(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined4 local_1d8;
  float local_1d4;
  float local_1d0;
  undefined4 local_1cc;
  undefined1 local_1c8 [4];
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  longlong local_1b8;
  code *local_1b0;
  code *local_1a8;
  code *local_1a0;
  code *local_198;
  longlong local_190;
  undefined1 local_188 [8];
  undefined1 local_180 [8];
  char local_178;
  undefined1 local_170 [8];
  char local_168;
  undefined1 local_160 [8];
  char local_158;
  undefined1 local_150 [12];
  undefined1 local_144 [12];
  undefined1 local_138 [12];
  undefined1 local_12c [4];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined4 local_b8 [2];
  undefined1 local_b0 [24];
  undefined1 local_98 [92];
  float local_3c;
  undefined4 local_37;
  float local_30;
  
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_108,param_1,1);
  puVar6 = local_180;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_f8,param_1,2);
  puVar6 = local_170;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_e8,param_1,3);
  puVar6 = local_160;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  if (((local_178 == '\0') && (local_168 == '\0')) && (local_158 == '\0')) {
    local_1bc = 0;
  }
  else {
    local_1c0 = FUN_1e5dcd40b60(param_1,4);
    local_1d4 = 1.0;
    local_1b0 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,5);
    if (iVar3 != 0) {
      local_1a8 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,5);
      local_1d4 = (float)dVar1;
    }
    local_1d8 = 0xff000000;
    cVar2 = FUN_1e5dcc55ca0(param_1,6);
    if (cVar2 != '\0') {
      local_1d8 = FUN_1e5dcd40b60(param_1,6);
      local_1c4 = local_1d8;
    }
    local_1d0 = 0.0;
    local_1a0 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,7);
    if (iVar3 != 0) {
      local_198 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,7);
      local_1d0 = (float)dVar1;
    }
    FUN_1e5dcd3d3a0(local_b8);
    local_b8[0] = 2;
    puVar4 = local_180;
    puVar6 = local_150;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = local_170;
    puVar6 = local_144;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = local_160;
    puVar6 = local_138;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_d8,local_150,local_12c);
    puVar6 = local_128;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_1e5dcd49fd0(local_b0,local_128);
    local_1cc = local_1c0;
    puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_c8,&local_1cc,local_1c8);
    puVar6 = local_118;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_1e5dcd49db0(local_98,local_118);
    local_37 = local_1d8;
    local_3c = local_1d4;
    local_30 = local_1d0;
    local_1b8 = DAT_1e5dd769870;
    FUN_1e5dcc29aa0(local_188,DAT_1e5dd769870);
    local_190 = local_1b8 + 0x50;
    thunk_FUN_1e5dcd4a9a0(local_190,local_b8);
    FUN_1e5dcc29a90(local_188);
    local_1bc = 0;
    FUN_1e5dcd3d200(local_b8);
  }
  return local_1bc;
}

