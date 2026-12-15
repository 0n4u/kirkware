/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd43e60
 * RVA: 0x143E60
 * Ghidra symbol: FUN_1e5dcd43e60
 * Signature: undefined FUN_1e5dcd43e60(void)
 */

undefined4 FUN_1e5dcd43e60(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  longlong lVar5;
  float *pfVar6;
  undefined1 *puVar7;
  undefined4 local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  char local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  float local_188;
  float local_184;
  longlong local_178;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 local_160 [8];
  code *local_158;
  code *local_150;
  longlong local_148;
  undefined1 local_140 [8];
  undefined1 local_138 [12];
  undefined1 local_12c [12];
  undefined1 local_120 [8];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined4 local_b8 [2];
  undefined1 local_b0 [24];
  undefined1 local_98 [97];
  undefined4 local_37;
  float local_30;
  
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_f8,param_1,1);
  pfVar6 = &local_1b0;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *(undefined1 *)pfVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    pfVar6 = (float *)((longlong)pfVar6 + 1);
  }
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_e8,param_1,2);
  pfVar6 = &local_188;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *(undefined1 *)pfVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    pfVar6 = (float *)((longlong)pfVar6 + 1);
  }
  if ((local_1a8 != '\0') ||
     ((((local_1b0 - local_188 <= (float)DAT_1e5dd3ea644 && (0.0 <= local_1b0 + local_188)) &&
       (local_1ac - local_184 <= (float)DAT_1e5dd3ea648)) && (0.0 <= local_1ac + local_184)))) {
    local_19c = FUN_1e5dcd40b60(param_1,3);
    local_198 = FUN_1e5dcd40b60(param_1,4);
    local_194 = FUN_1e5dcd40b60(param_1,5);
    local_190 = FUN_1e5dcd40b60(param_1,6);
    local_1b8 = 0xff000000;
    cVar2 = FUN_1e5dcc55ca0(param_1,7);
    if (cVar2 != '\0') {
      local_1b8 = FUN_1e5dcd40b60(param_1,7);
      local_1a0 = local_1b8;
    }
    local_1b4 = 0.0;
    local_158 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,8);
    if (iVar3 != 0) {
      local_150 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,8);
      local_1b4 = (float)dVar1;
    }
    FUN_1e5dcd3d3a0(local_b8);
    local_b8[0] = 6;
    pfVar6 = &local_1b0;
    puVar4 = local_138;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar4 = *(undefined1 *)pfVar6;
      pfVar6 = (float *)((longlong)pfVar6 + 1);
      puVar4 = puVar4 + 1;
    }
    pfVar6 = &local_188;
    puVar4 = local_12c;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar4 = *(undefined1 *)pfVar6;
      pfVar6 = (float *)((longlong)pfVar6 + 1);
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_d8,local_138,local_120);
    puVar7 = local_118;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_1e5dcd49fd0(local_b0,local_118);
    local_170 = local_19c;
    local_16c = local_198;
    local_168 = local_194;
    local_164 = local_190;
    puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_c8,&local_170,local_160);
    puVar7 = local_108;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_1e5dcd49db0(local_98,local_108);
    local_37 = local_1b8;
    local_30 = local_1b4;
    local_178 = DAT_1e5dd769870;
    FUN_1e5dcc29aa0(local_140,DAT_1e5dd769870);
    local_148 = local_178 + 0x50;
    thunk_FUN_1e5dcd4a9a0(local_148,local_b8);
    FUN_1e5dcc29a90(local_140);
    local_18c = 0;
    FUN_1e5dcd3d200(local_b8);
  }
  else {
    local_18c = 0;
  }
  return local_18c;
}

