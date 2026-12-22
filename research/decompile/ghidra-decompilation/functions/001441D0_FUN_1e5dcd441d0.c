/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd441d0
 * RVA: 0x1441D0
 * Ghidra symbol: FUN_1e5dcd441d0
 * Signature: undefined FUN_1e5dcd441d0(void)
 */

undefined4 FUN_1e5dcd441d0(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  longlong lVar5;
  float *pfVar6;
  undefined1 *puVar7;
  undefined4 local_1b8;
  float local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  undefined1 local_1a4 [4];
  float local_1a0;
  float local_19c;
  char local_198;
  undefined4 local_190;
  undefined4 local_18c;
  float local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  longlong local_170;
  code *local_168;
  code *local_160;
  code *local_158;
  longlong local_150;
  undefined1 local_148 [8];
  undefined1 local_140 [12];
  undefined1 local_134 [12];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined4 local_d8 [2];
  undefined1 local_d0 [24];
  undefined1 local_b8 [96];
  undefined1 local_58;
  undefined4 local_57;
  float local_50;
  float local_48;
  undefined1 local_38 [16];
  undefined1 local_28 [24];
  
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_f8,param_1,1);
  pfVar6 = &local_1a0;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *(undefined1 *)pfVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    pfVar6 = (float *)((longlong)pfVar6 + 1);
  }
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_e8,param_1,2);
  pfVar6 = &local_180;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *(undefined1 *)pfVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    pfVar6 = (float *)((longlong)pfVar6 + 1);
  }
  if (local_198 == '\0') {
    if (local_180 <= local_17c) {
      local_1b0 = local_17c;
    }
    else {
      local_1b0 = local_180;
    }
    if (((((float)DAT_1e5dd3ea644 < local_1a0 - local_1b0) || (local_1a0 + local_1b0 < 0.0)) ||
        ((float)DAT_1e5dd3ea648 < local_19c - local_1b0)) || (local_19c + local_1b0 < 0.0)) {
      return 0;
    }
  }
  local_18c = FUN_1e5dcd40b60(param_1,3);
  local_168 = DAT_1e5dd3ea108;
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,4);
  local_188 = (float)dVar1;
  local_1b8 = 0xff000000;
  cVar2 = FUN_1e5dcc55ca0(param_1,5);
  if (cVar2 != '\0') {
    local_1b8 = FUN_1e5dcd40b60(param_1,5);
    local_190 = local_1b8;
  }
  local_1ac = 0.0;
  local_160 = DAT_1e5dd3ea130;
  iVar3 = (*DAT_1e5dd3ea130)(param_1,6);
  if (iVar3 != 0) {
    local_158 = DAT_1e5dd3ea108;
    dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,6);
    local_1ac = (float)dVar1;
  }
  FUN_1e5dcd3d3a0(local_d8);
  local_d8[0] = 4;
  pfVar6 = &local_1a0;
  puVar4 = local_140;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar4 = *(undefined1 *)pfVar6;
    pfVar6 = (float *)((longlong)pfVar6 + 1);
    puVar4 = puVar4 + 1;
  }
  pfVar6 = &local_180;
  puVar4 = local_134;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar4 = *(undefined1 *)pfVar6;
    pfVar6 = (float *)((longlong)pfVar6 + 1);
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_38,local_140,local_128);
  puVar7 = local_118;
  for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_1e5dcd49fd0(local_d0,local_118);
  local_1a8 = local_18c;
  puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_28,&local_1a8,local_1a4);
  puVar7 = local_108;
  for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_1e5dcd49db0(local_b8,local_108);
  local_57 = local_1b8;
  local_58 = 1;
  local_48 = local_188;
  local_50 = local_1ac;
  local_170 = DAT_1e5dd769870;
  FUN_1e5dcc29aa0(local_148,DAT_1e5dd769870);
  local_150 = local_170 + 0x50;
  thunk_FUN_1e5dcd4a9a0(local_150,local_d8);
  FUN_1e5dcc29a90(local_148);
  local_184 = 0;
  FUN_1e5dcd3d200(local_d8);
  return local_184;
}

