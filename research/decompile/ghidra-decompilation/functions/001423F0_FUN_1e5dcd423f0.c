/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd423f0
 * RVA: 0x1423F0
 * Ghidra symbol: FUN_1e5dcd423f0
 * Signature: undefined FUN_1e5dcd423f0(void)
 */

undefined4 FUN_1e5dcd423f0(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  longlong lVar5;
  float *pfVar6;
  undefined1 *puVar7;
  float fVar8;
  undefined4 local_188;
  float local_180;
  undefined4 local_17c;
  undefined1 local_178 [8];
  float local_170;
  float local_16c;
  char local_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  longlong local_150;
  code *local_148;
  code *local_140;
  code *local_138;
  longlong local_130;
  undefined1 local_128 [8];
  undefined1 local_120 [12];
  undefined1 local_114 [12];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined4 local_d8 [2];
  undefined1 local_d0 [24];
  undefined1 local_b8 [88];
  float local_60;
  undefined1 local_58;
  undefined4 local_57;
  float local_50;
  undefined1 local_38 [16];
  undefined1 local_28 [24];
  
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_e8,param_1,1);
  pfVar6 = &local_170;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *(undefined1 *)pfVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    pfVar6 = (float *)((longlong)pfVar6 + 1);
  }
  local_15c = FUN_1e5dcd40b60(param_1,2);
  local_148 = DAT_1e5dd3ea108;
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
  fVar8 = (float)dVar1;
  if ((local_168 != '\0') ||
     ((((local_170 - fVar8 <= (float)DAT_1e5dd3ea644 && (0.0 <= local_170 + fVar8)) &&
       (local_16c - fVar8 <= (float)DAT_1e5dd3ea648)) && (0.0 <= local_16c + fVar8)))) {
    local_188 = 0xff000000;
    cVar2 = FUN_1e5dcc55ca0(param_1,4);
    if (cVar2 != '\0') {
      local_188 = FUN_1e5dcd40b60(param_1,4);
      local_160 = local_188;
    }
    local_180 = 0.0;
    local_140 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,5);
    if (iVar3 != 0) {
      local_138 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,5);
      local_180 = (float)dVar1;
    }
    FUN_1e5dcd3d3a0(local_d8);
    local_d8[0] = 1;
    pfVar6 = &local_170;
    puVar4 = local_120;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar4 = *(undefined1 *)pfVar6;
      pfVar6 = (float *)((longlong)pfVar6 + 1);
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_38,local_120,local_114);
    puVar7 = local_108;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_1e5dcd49fd0(local_d0,local_108);
    local_17c = local_15c;
    puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_28,&local_17c,local_178);
    puVar7 = local_f8;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_1e5dcd49db0(local_b8,local_f8);
    local_57 = local_188;
    local_58 = 1;
    local_50 = local_180;
    local_150 = DAT_1e5dd769870;
    local_60 = fVar8;
    FUN_1e5dcc29aa0(local_128,DAT_1e5dd769870);
    local_130 = local_150 + 0x50;
    thunk_FUN_1e5dcd4a9a0(local_130,local_d8);
    FUN_1e5dcc29a90(local_128);
    local_158 = 0;
    FUN_1e5dcd3d200(local_d8);
  }
  else {
    local_158 = 0;
  }
  return local_158;
}

