/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9f780
 * RVA: 0x9F780
 * Ghidra symbol: FUN_1e5dcc9f780
 * Signature: undefined FUN_1e5dcc9f780(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_1e5dcc9f780(undefined8 param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  byte *pbVar7;
  undefined1 **ppuVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined8 *local_220;
  undefined8 local_210;
  undefined8 *local_208;
  undefined1 local_200 [8];
  undefined1 **local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined1 *local_180;
  undefined1 **local_178;
  undefined1 *local_170;
  undefined8 *local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 *local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  undefined1 *local_f0;
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [16];
  undefined1 local_50 [24];
  undefined1 local_38 [16];
  undefined1 local_28 [24];
  
  FUN_1e5dcc52d50(local_e8,param_1,1);
  FUN_1e5dcc52d50(local_c8,param_1,2);
  FUN_1e5dcc29aa0(local_200,&DAT_1e5dd2faa80);
  local_f8 = local_e8;
  local_f0 = local_c8;
  local_1f8 = &local_f8;
  ppuVar8 = local_1f8;
  puVar9 = local_60;
  for (lVar6 = 0x10; lVar6 != 0; lVar6 = lVar6 + -1) {
    *puVar9 = *(undefined1 *)ppuVar8;
    ppuVar8 = (undefined1 **)((longlong)ppuVar8 + 1);
    puVar9 = puVar9 + 1;
  }
  puVar9 = local_60;
  puVar10 = local_50;
  for (lVar6 = 0x10; lVar6 != 0; lVar6 = lVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar4 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd3d5f88,local_a8);
  local_1f0 = *puVar4;
  local_1e0 = local_1f0;
  puVar4 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd3d5f88,local_a0);
  local_1e8 = *puVar4;
  puVar9 = local_50;
  puVar10 = local_38;
  for (lVar6 = 0x10; lVar6 != 0; lVar6 = lVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  local_1d8 = local_1e8;
  FUN_1e5dccccdd0(&local_210,local_1e8,local_1e0,local_38);
  uVar5 = FUN_1e5dcc0e870(&DAT_1e5dd3d5f88,local_98);
  cVar2 = FUN_1e5dcc0e860(&local_210,uVar5);
  if (cVar2 == '\0') {
    puVar4 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd3d5f88,local_68);
    local_1d0 = *puVar4;
    local_1c8 = local_210;
    local_1b8 = local_210;
    local_1c0 = local_1d0;
    FUN_1e5dcccea80(&DAT_1e5dd3d5f88,local_90,local_210,local_1d0);
    local_208 = &DAT_1e5dd76e4d0;
    local_220 = (undefined8 *)FUN_1e5dcc0eab0(&DAT_1e5dd76e4d0);
    local_1b0 = (undefined8 *)FUN_1e5dcc0eaa0(local_208);
    for (; local_220 != local_1b0; local_220 = local_220 + 8) {
      lVar6 = FUN_1e5dcc0f3c0(local_e8);
      pbVar7 = (byte *)*local_220;
      lVar6 = lVar6 - (longlong)pbVar7;
      do {
        bVar1 = *pbVar7;
        if (bVar1 != pbVar7[lVar6]) {
          uVar3 = -(uint)(bVar1 < pbVar7[lVar6]) | 1;
          goto LAB_1e5dcc9fa13;
        }
        pbVar7 = pbVar7 + 1;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_1e5dcc9fa13:
      if (uVar3 == 0) {
        local_1a8 = local_220 + 5;
        local_100 = FUN_1e5dcccedb0(local_1a8,0);
        local_1a0 = local_220 + 5;
        local_198 = FUN_1e5dcccedb0(local_1a0,0);
        puVar4 = (undefined8 *)FUN_1e5dcc0e870(local_198,local_88);
        local_190 = *puVar4;
        local_180 = local_c8;
        local_178 = &local_180;
        local_168 = local_220 + 5;
        local_188 = local_190;
        local_170 = local_180;
        local_138 = local_180;
        local_110 = local_190;
        local_160 = FUN_1e5dcccedb0(local_168,0);
        puVar4 = (undefined8 *)FUN_1e5dcc0e870(local_160,local_80);
        local_158 = *puVar4;
        local_150 = local_220 + 5;
        local_130 = local_158;
        local_148 = FUN_1e5dcccedb0(local_150,0);
        puVar4 = (undefined8 *)FUN_1e5dcc0e880(local_148,local_78);
        local_140 = *puVar4;
        local_128 = local_140;
        puVar4 = (undefined8 *)FUN_1e5dccccec0(local_70,local_140,local_130,local_138);
        local_120 = *puVar4;
        local_118 = local_120;
        local_108 = local_120;
        FUN_1e5dcccedc0(local_100,local_28,local_120,local_110);
      }
    }
    FUN_1e5dcc29a90(local_200);
    thunk_FUN_1e5dcc10ce0(local_c8);
    thunk_FUN_1e5dcc10ce0(local_e8);
  }
  else {
    FUN_1e5dcc29a90(local_200);
    thunk_FUN_1e5dcc10ce0(local_c8);
    thunk_FUN_1e5dcc10ce0(local_e8);
  }
  return 0;
}

