/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf5070
 * RVA: 0xF5070
 * Ghidra symbol: FUN_1e5dccf5070
 * Signature: undefined FUN_1e5dccf5070(void)
 */

undefined4 FUN_1e5dccf5070(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  double dVar5;
  undefined2 local_2d0;
  undefined1 local_2cc;
  undefined1 local_2cb;
  undefined4 local_2c8;
  undefined8 local_2c0;
  undefined4 local_2b8;
  undefined1 *local_2b0;
  undefined8 local_2a8;
  longlong local_2a0;
  longlong local_298;
  undefined8 local_290;
  undefined8 local_288;
  longlong local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  code *local_260;
  code *local_258;
  code *local_250;
  undefined8 local_248;
  code *local_240;
  undefined8 local_238;
  undefined1 *local_230;
  undefined8 local_228;
  undefined1 *local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined1 *local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined1 *local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  longlong local_1c0;
  longlong local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  longlong local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined1 local_168;
  undefined1 local_167;
  undefined1 local_160 [32];
  undefined1 local_140 [32];
  undefined1 local_120 [8];
  undefined1 local_118 [8];
  undefined1 local_110 [8];
  undefined1 local_108 [8];
  undefined1 local_100 [8];
  undefined1 local_f8 [32];
  undefined1 local_d8 [8];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  local_2b8 = 0;
  local_2b0 = local_70;
  local_2a8 = FUN_1e5dcc0ca20(local_2b0,"serve.socket");
  lVar3 = FUN_1e5dcc580a0(param_1,1,local_2a8);
  local_2a0 = *(longlong *)(lVar3 + 0x20) + 0x10;
  local_288 = FUN_1e5dcc0ede0(local_2a0,local_100,lVar3);
  local_298 = *(longlong *)(lVar3 + 0x20) + 0x10;
  local_290 = FUN_1e5dcc0e870(local_298,local_120);
  cVar1 = FUN_1e5dcc0e860(local_288,local_290);
  if (cVar1 == '\0') {
    local_280 = *(longlong *)(lVar3 + 0x20) + 0x10;
    local_2c0 = FUN_1e5dcd012b0(local_280,lVar3);
    uVar4 = FUN_1e5dcc0eab0(lVar3 + 0x28);
    local_278 = FUN_1e5dcce6380(uVar4);
    local_268 = FUN_1e5dcc60c00(local_2c0,local_d8,&local_278);
    local_270 = FUN_1e5dcc0e870(local_2c0,local_118);
    cVar1 = FUN_1e5dcc0e860(local_268,local_270);
    if (cVar1 == '\0') {
      FUN_1e5dcc190c0(local_178);
      local_168 = 0;
      local_167 = 0;
      FUN_1e5dcc0f4c0(local_160);
      FUN_1e5dcce3180(local_178,8);
      local_2d0 = 1000;
      FUN_1e5dcc0ca20(local_140,&DAT_1e5dd243c45);
      local_260 = DAT_1e5dd3ea130;
      iVar2 = (*DAT_1e5dd3ea130)(param_1,2);
      if (iVar2 == 0) {
        local_240 = DAT_1e5dd3ea118;
        iVar2 = (*DAT_1e5dd3ea118)(param_1,2);
        if (iVar2 != 0) {
          local_238 = FUN_1e5dcc557e0(local_90,param_1,2);
          FUN_1e5dcc1eb30(local_140,local_238);
          thunk_FUN_1e5dcc10ce0(local_90);
        }
      }
      else {
        local_258 = DAT_1e5dd3ea128;
        dVar5 = (double)(*DAT_1e5dd3ea128)(param_1,2);
        local_2d0 = (undefined2)(int)dVar5;
        local_250 = DAT_1e5dd3ea118;
        iVar2 = (*DAT_1e5dd3ea118)(param_1,3);
        if (iVar2 != 0) {
          local_248 = FUN_1e5dcc557e0(local_b0,param_1,2);
          FUN_1e5dcc1eb30(local_140,local_248);
          thunk_FUN_1e5dcc10ce0(local_b0);
        }
      }
      local_2cc = (undefined1)((ushort)local_2d0 >> 8);
      local_2cb = (undefined1)local_2d0;
      FUN_1e5dcc36c90(local_f8,&local_2cc,2);
      FUN_1e5dcc2a040(local_f8,local_140);
      local_230 = local_50;
      local_228 = FUN_1e5dcc0f400(local_230,local_f8);
      FUN_1e5dcce31a0(local_178,local_228);
      FUN_1e5dcce3160(local_178,0);
      FUN_1e5dcd000e0(local_188,local_178);
      local_1c8 = *(undefined8 *)(lVar3 + 0x20);
      local_220 = local_d0;
      local_218 = FUN_1e5dcd02720(local_220,local_188);
      local_208 = local_c0;
      local_210 = local_218;
      local_1e0 = local_218;
      local_200 = FUN_1e5dcd03480(local_208,lVar3 + 0x28);
      local_1f0 = local_30;
      local_1f8 = local_200;
      local_1d8 = local_200;
      local_1e8 = FUN_1e5dcc0f400(local_1f0,lVar3);
      local_1d0 = local_1e8;
      FUN_1e5dccf0770(local_1c8,local_1e8,local_1d8,local_1e0,1);
      FUN_1e5dcd034c0(local_188);
      uVar4 = FUN_1e5dcc0eab0(lVar3 + 0x28);
      FUN_1e5dcce6390(uVar4);
      local_1c0 = *(longlong *)(lVar3 + 0x20) + 0x10;
      local_1a8 = FUN_1e5dcc0ede0(local_1c0,local_110,lVar3);
      local_1b8 = *(longlong *)(lVar3 + 0x20) + 0x10;
      local_1b0 = FUN_1e5dcc0e870(local_1b8,local_108);
      cVar1 = FUN_1e5dcc0e860(local_1a8,local_1b0);
      if (cVar1 == '\0') {
        local_1a0 = *(longlong *)(lVar3 + 0x20) + 0x10;
        local_190 = FUN_1e5dcd012b0(local_1a0,lVar3);
        uVar4 = FUN_1e5dcc0eab0(lVar3 + 0x28);
        local_198 = FUN_1e5dcce6380(uVar4);
        FUN_1e5dcd010c0(local_190,&local_198);
      }
      local_2c8 = 0;
      FUN_1e5dcc7c950(local_188);
      thunk_FUN_1e5dcc10ce0(local_f8);
      thunk_FUN_1e5dcc10ce0(local_140);
      FUN_1e5dcce6a90(local_178);
    }
    else {
      local_2c8 = 0;
    }
  }
  else {
    local_2c8 = 0;
  }
  return local_2c8;
}

