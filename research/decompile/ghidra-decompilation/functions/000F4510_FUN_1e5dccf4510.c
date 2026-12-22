/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf4510
 * RVA: 0xF4510
 * Ghidra symbol: FUN_1e5dccf4510
 * Signature: undefined FUN_1e5dccf4510(void)
 */

undefined4 FUN_1e5dccf4510(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined1 *local_170;
  undefined8 local_168;
  undefined1 *local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined1 *local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined1 local_120 [16];
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_108 [32];
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [56];
  undefined1 local_50 [80];
  
  uVar2 = FUN_1e5dcc0ca20(local_c8,"serve.socket");
  lVar3 = FUN_1e5dcc580a0(param_1,1,uVar2);
  uVar2 = FUN_1e5dcc0ede0(*(longlong *)(lVar3 + 0x20) + 0x10,local_e8,lVar3);
  uVar4 = FUN_1e5dcc0e870(*(longlong *)(lVar3 + 0x20) + 0x10,local_e0);
  cVar1 = FUN_1e5dcc0e860(uVar2,uVar4);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcd012b0(*(longlong *)(lVar3 + 0x20) + 0x10,lVar3);
    uVar4 = FUN_1e5dcc0eab0(lVar3 + 0x28);
    local_188 = FUN_1e5dcce6380(uVar4);
    local_178 = FUN_1e5dcc60c00(uVar2,local_d8,&local_188);
    local_180 = FUN_1e5dcc0e870(uVar2,local_d0);
    cVar1 = FUN_1e5dcc0e860(local_178,local_180);
    if (cVar1 == '\0') {
      FUN_1e5dcc190c0(local_120);
      local_110 = 0;
      local_10f = 0;
      FUN_1e5dcc0f4c0(local_108);
      FUN_1e5dcce3180(local_120,1);
      local_170 = local_a8;
      local_168 = FUN_1e5dcc52d50(local_170,param_1,2);
      FUN_1e5dcce31a0(local_120,local_168);
      local_128 = FUN_1e5dcc0eab0(lVar3 + 0x28);
      local_160 = local_50;
      local_158 = FUN_1e5dcccf550(local_160);
      local_148 = local_88;
      local_150 = local_158;
      local_138 = local_158;
      local_140 = FUN_1e5dccf3ff0(local_148,local_120);
      local_130 = local_140;
      FUN_1e5dcce69a0(local_128,local_140,local_138);
      FUN_1e5dcce6a90(local_120);
    }
  }
  return 0;
}

