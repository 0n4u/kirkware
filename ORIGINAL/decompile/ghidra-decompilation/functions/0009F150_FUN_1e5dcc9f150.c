/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9f150
 * RVA: 0x9F150
 * Ghidra symbol: FUN_1e5dcc9f150
 * Signature: undefined FUN_1e5dcc9f150(void)
 */

undefined4 FUN_1e5dcc9f150(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined1 **ppuVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 local_1f8 [8];
  undefined4 local_1f0;
  undefined4 local_1ec;
  float local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined1 local_1c8 [8];
  undefined1 **local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  code *local_198;
  undefined8 local_190;
  undefined8 local_188;
  code *local_180;
  code *local_178;
  code *local_170;
  code *local_168;
  undefined8 local_160;
  undefined8 local_158;
  code *local_150;
  code *local_148;
  undefined8 local_140;
  undefined8 local_138;
  code *local_130;
  code *local_128;
  code *local_120;
  code *local_118;
  undefined1 *local_110;
  undefined1 *local_108;
  undefined1 local_100 [8];
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined1 local_38 [40];
  
  FUN_1e5dcc52d50(local_98,param_1,1);
  FUN_1e5dcc52d50(local_b8,param_1,2);
  FUN_1e5dcc29aa0(local_1c8,&DAT_1e5dd2faa80);
  local_110 = local_98;
  local_108 = local_b8;
  local_1c0 = &local_110;
  ppuVar8 = local_1c0;
  puVar9 = local_e8;
  for (lVar7 = 0x10; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar9 = *(undefined1 *)ppuVar8;
    ppuVar8 = (undefined1 **)((longlong)ppuVar8 + 1);
    puVar9 = puVar9 + 1;
  }
  puVar9 = local_e8;
  puVar10 = local_d8;
  for (lVar7 = 0x10; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar4 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd3d5f88,local_100);
  local_1b8 = *puVar4;
  local_1a8 = local_1b8;
  puVar4 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd3d5f88,local_f8);
  local_1b0 = *puVar4;
  puVar9 = local_d8;
  puVar10 = local_c8;
  for (lVar7 = 0x10; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  local_1a0 = local_1b0;
  FUN_1e5dccccd70(local_1f8,local_1b0,local_1a8,local_c8);
  uVar5 = FUN_1e5dcc0e870(&DAT_1e5dd3d5f88,local_f0);
  cVar2 = FUN_1e5dcc0e860(local_1f8,uVar5);
  if (cVar2 == '\0') {
    local_198 = DAT_1e5dd3ea118;
    iVar3 = (*DAT_1e5dd3ea118)(param_1,3);
    if (iVar3 == 0) {
      local_180 = DAT_1e5dd3ea130;
      iVar3 = (*DAT_1e5dd3ea130)(param_1,3);
      if (iVar3 == 0) {
        cVar2 = FUN_1e5dcc55ca0(param_1,3);
        if (cVar2 == '\0') {
          local_118 = DAT_1e5dd3ea218;
          (*DAT_1e5dd3ea218)(param_1,"expected string, table or number as 3rd argument");
        }
        else {
          local_170 = DAT_1e5dd3ea120;
          (*DAT_1e5dd3ea120)(param_1,3,&DAT_1e5dd25fd30);
          local_168 = DAT_1e5dd3ea118;
          iVar3 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
          if (iVar3 != 0) {
            local_160 = FUN_1e5dcc557e0(local_58,param_1,0xffffffff);
            local_158 = local_160;
            lVar7 = FUN_1e5dcc0eab0(local_1f8);
            FUN_1e5dcc1eb30(lVar7 + 0x20,local_158);
            thunk_FUN_1e5dcc10ce0(local_58);
          }
          FUN_1e5dcc55e80(param_1,1);
          local_150 = DAT_1e5dd3ea120;
          (*DAT_1e5dd3ea120)(param_1,3,&DAT_1e5dd264148);
          local_148 = DAT_1e5dd3ea118;
          iVar3 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
          if (iVar3 != 0) {
            local_140 = FUN_1e5dcc557e0(local_38,param_1,0xffffffff);
            local_138 = local_140;
            lVar7 = FUN_1e5dcc0eab0(local_1f8);
            FUN_1e5dcc1eb30(lVar7 + 0x40,local_138);
            thunk_FUN_1e5dcc10ce0(local_38);
          }
          FUN_1e5dcc55e80(param_1,1);
          local_130 = DAT_1e5dd3ea120;
          (*DAT_1e5dd3ea120)(param_1,3,"height");
          local_128 = DAT_1e5dd3ea130;
          iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
          if (iVar3 != 0) {
            local_120 = DAT_1e5dd3ea128;
            dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
            local_1d8 = (float)dVar1;
            local_1cc = 0x44fa0000;
            local_1dc = 0x41a00000;
            puVar6 = (undefined4 *)FUN_1e5dcc0e540(&local_1d8,&local_1dc,&local_1cc);
            local_1d4 = *puVar6;
            lVar7 = FUN_1e5dcc0eab0(local_1f8);
            *(undefined4 *)(lVar7 + 0x60) = local_1d4;
          }
          FUN_1e5dcc55e80(param_1,1);
        }
      }
      else {
        local_178 = DAT_1e5dd3ea128;
        dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,3);
        local_1e8 = (float)dVar1;
        local_1f0 = 0x44fa0000;
        local_1ec = 0x41a00000;
        puVar6 = (undefined4 *)FUN_1e5dcc0e540(&local_1e8,&local_1ec,&local_1f0);
        local_1e4 = *puVar6;
        lVar7 = FUN_1e5dcc0eab0(local_1f8);
        *(undefined4 *)(lVar7 + 0x60) = local_1e4;
      }
    }
    else {
      local_190 = FUN_1e5dcc557e0(local_78,param_1,3);
      local_188 = local_190;
      lVar7 = FUN_1e5dcc0eab0(local_1f8);
      FUN_1e5dcc1eb30(lVar7 + 0x20,local_188);
      thunk_FUN_1e5dcc10ce0(local_78);
    }
    local_1d0 = 0;
    FUN_1e5dcc29a90(local_1c8);
    thunk_FUN_1e5dcc10ce0(local_b8);
    thunk_FUN_1e5dcc10ce0(local_98);
    local_1e0 = local_1d0;
  }
  else {
    local_1e0 = 0;
    FUN_1e5dcc29a90(local_1c8);
    thunk_FUN_1e5dcc10ce0(local_b8);
    thunk_FUN_1e5dcc10ce0(local_98);
  }
  return local_1e0;
}

