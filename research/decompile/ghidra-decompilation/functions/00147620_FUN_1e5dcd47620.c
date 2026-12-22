/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd47620
 * RVA: 0x147620
 * Ghidra symbol: FUN_1e5dcd47620
 * Signature: undefined FUN_1e5dcd47620(void)
 */

undefined4 FUN_1e5dcd47620(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  longlong lVar6;
  float *pfVar7;
  undefined1 *puVar8;
  undefined4 local_1b8;
  float local_1b4;
  undefined4 local_1b0;
  undefined1 local_1ac [4];
  float local_1a8;
  float local_1a4;
  char local_1a0;
  undefined4 local_198;
  undefined4 local_194;
  float local_190;
  undefined4 local_18c;
  float local_188;
  float local_184;
  undefined8 local_178;
  undefined8 local_170;
  longlong local_168;
  code *local_160;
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
  undefined4 local_d8 [2];
  undefined1 local_d0 [24];
  undefined1 local_b8 [88];
  float local_60;
  undefined4 local_57;
  float local_50;
  undefined8 local_48;
  undefined1 local_38 [16];
  undefined1 local_28 [24];
  
  puVar4 = (undefined8 *)FUN_1e5dcc52eb0(param_1,1);
  local_178 = *puVar4;
  cVar2 = FUN_1e5dcd46310(local_178);
  if (cVar2 == '\0') {
    local_18c = 0;
  }
  else {
    local_170 = local_178;
    cVar2 = FUN_1e5dcd46500(local_178);
    if (cVar2 == '\0') {
      local_18c = 0;
    }
    else {
      local_160 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
      local_190 = (float)dVar1;
      puVar5 = (undefined1 *)FUN_1e5dcd402b0(local_f8,param_1,3);
      pfVar7 = &local_1a8;
      for (lVar6 = 0xc; lVar6 != 0; lVar6 = lVar6 + -1) {
        *(undefined1 *)pfVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        pfVar7 = (float *)((longlong)pfVar7 + 1);
      }
      puVar5 = (undefined1 *)FUN_1e5dcd402b0(local_e8,param_1,4);
      pfVar7 = &local_188;
      for (lVar6 = 0xc; lVar6 != 0; lVar6 = lVar6 + -1) {
        *(undefined1 *)pfVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        pfVar7 = (float *)((longlong)pfVar7 + 1);
      }
      if ((local_1a0 != '\0') ||
         ((((local_1a8 - local_188 <= (float)DAT_1e5dd3ea644 && (0.0 <= local_1a8 + local_188)) &&
           (local_1a4 - local_184 <= (float)DAT_1e5dd3ea648)) && (0.0 <= local_1a4 + local_184)))) {
        local_194 = FUN_1e5dcd40b60(param_1,5);
        local_1b8 = 0xff000000;
        cVar2 = FUN_1e5dcc55ca0(param_1,6);
        if (cVar2 != '\0') {
          local_1b8 = FUN_1e5dcd40b60(param_1,6);
          local_198 = local_1b8;
        }
        local_1b4 = 0.0;
        local_158 = DAT_1e5dd3ea130;
        iVar3 = (*DAT_1e5dd3ea130)(param_1,7);
        if (iVar3 != 0) {
          local_150 = DAT_1e5dd3ea108;
          dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,7);
          local_1b4 = (float)dVar1;
        }
        FUN_1e5dcd3d3a0(local_d8);
        local_d8[0] = 10;
        pfVar7 = &local_1a8;
        puVar5 = local_138;
        for (lVar6 = 0xc; lVar6 != 0; lVar6 = lVar6 + -1) {
          *puVar5 = *(undefined1 *)pfVar7;
          pfVar7 = (float *)((longlong)pfVar7 + 1);
          puVar5 = puVar5 + 1;
        }
        pfVar7 = &local_188;
        puVar5 = local_12c;
        for (lVar6 = 0xc; lVar6 != 0; lVar6 = lVar6 + -1) {
          *puVar5 = *(undefined1 *)pfVar7;
          pfVar7 = (float *)((longlong)pfVar7 + 1);
          puVar5 = puVar5 + 1;
        }
        puVar5 = (undefined1 *)FUN_1e5dcc7e580(local_38,local_138,local_120);
        puVar8 = local_118;
        for (lVar6 = 0x10; lVar6 != 0; lVar6 = lVar6 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_1e5dcd49fd0(local_d0,local_118);
        local_1b0 = local_194;
        puVar5 = (undefined1 *)FUN_1e5dcc7e580(local_28,&local_1b0,local_1ac);
        puVar8 = local_108;
        for (lVar6 = 0x10; lVar6 != 0; lVar6 = lVar6 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_1e5dcd49db0(local_b8,local_108);
        local_57 = local_1b8;
        local_48 = local_170;
        local_60 = local_190;
        local_50 = local_1b4;
        local_168 = DAT_1e5dd769870;
        FUN_1e5dcc29aa0(local_140,DAT_1e5dd769870);
        local_148 = local_168 + 0x50;
        thunk_FUN_1e5dcd4a9a0(local_148,local_d8);
        FUN_1e5dcc29a90(local_140);
        local_18c = 0;
        FUN_1e5dcd3d200(local_d8);
      }
      else {
        local_18c = 0;
      }
    }
  }
  return local_18c;
}

