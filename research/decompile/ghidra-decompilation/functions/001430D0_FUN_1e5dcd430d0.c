/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd430d0
 * RVA: 0x1430D0
 * Ghidra symbol: FUN_1e5dcd430d0
 * Signature: undefined FUN_1e5dcd430d0(void)
 */

undefined4 FUN_1e5dcd430d0(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  longlong lVar5;
  float *pfVar6;
  undefined1 *puVar7;
  undefined4 local_1a8;
  float local_1a4;
  undefined4 local_1a0;
  undefined1 local_19c [4];
  float local_198;
  float local_194;
  char local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  float local_178;
  float local_174;
  longlong local_168;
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
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined4 local_b8 [2];
  undefined1 local_b0 [24];
  undefined1 local_98 [96];
  undefined1 local_38;
  undefined4 local_37;
  float local_30;
  
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_f8,param_1,1);
  pfVar6 = &local_198;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *(undefined1 *)pfVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    pfVar6 = (float *)((longlong)pfVar6 + 1);
  }
  puVar4 = (undefined1 *)FUN_1e5dcd402b0(local_e8,param_1,2);
  pfVar6 = &local_178;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *(undefined1 *)pfVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    pfVar6 = (float *)((longlong)pfVar6 + 1);
  }
  if ((local_190 != '\0') ||
     ((((local_198 - local_178 <= (float)DAT_1e5dd3ea644 && (0.0 <= local_198 + local_178)) &&
       (local_194 - local_174 <= (float)DAT_1e5dd3ea648)) && (0.0 <= local_194 + local_174)))) {
    local_184 = FUN_1e5dcd40b60(param_1,3);
    local_1a8 = 0xff000000;
    cVar2 = FUN_1e5dcc55ca0(param_1,4);
    if (cVar2 != '\0') {
      local_1a8 = FUN_1e5dcd40b60(param_1,4);
      local_188 = local_1a8;
    }
    local_1a4 = 0.0;
    local_160 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,5);
    if (iVar3 != 0) {
      local_158 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,5);
      local_1a4 = (float)dVar1;
    }
    FUN_1e5dcd3d3a0(local_b8);
    local_b8[0] = 3;
    pfVar6 = &local_198;
    puVar4 = local_140;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar4 = *(undefined1 *)pfVar6;
      pfVar6 = (float *)((longlong)pfVar6 + 1);
      puVar4 = puVar4 + 1;
    }
    pfVar6 = &local_178;
    puVar4 = local_134;
    for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar4 = *(undefined1 *)pfVar6;
      pfVar6 = (float *)((longlong)pfVar6 + 1);
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_d8,local_140,local_128);
    puVar7 = local_118;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_1e5dcd49fd0(local_b0,local_118);
    local_1a0 = local_184;
    puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_c8,&local_1a0,local_19c);
    puVar7 = local_108;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_1e5dcd49db0(local_98,local_108);
    local_37 = local_1a8;
    local_38 = 1;
    local_30 = local_1a4;
    local_168 = DAT_1e5dd769870;
    FUN_1e5dcc29aa0(local_148,DAT_1e5dd769870);
    local_150 = local_168 + 0x50;
    thunk_FUN_1e5dcd4a9a0(local_150,local_b8);
    FUN_1e5dcc29a90(local_148);
    local_180 = 0;
    FUN_1e5dcd3d200(local_b8);
  }
  else {
    local_180 = 0;
  }
  return local_180;
}

