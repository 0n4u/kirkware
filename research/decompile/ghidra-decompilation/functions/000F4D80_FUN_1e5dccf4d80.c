/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf4d80
 * RVA: 0xF4D80
 * Ghidra symbol: FUN_1e5dccf4d80
 * Signature: undefined FUN_1e5dccf4d80(void)
 */

undefined4 FUN_1e5dccf4d80(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  code *local_170;
  undefined1 *local_168;
  undefined8 local_160;
  undefined1 *local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined1 *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined1 local_118 [16];
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_100 [32];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [8];
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  undefined1 local_80 [56];
  undefined1 local_48 [72];
  
  uVar3 = FUN_1e5dcc0ca20(local_c0,"serve.socket");
  lVar4 = FUN_1e5dcc580a0(param_1,1,uVar3);
  uVar3 = FUN_1e5dcc0ede0(*(longlong *)(lVar4 + 0x20) + 0x10,local_e0,lVar4);
  uVar5 = FUN_1e5dcc0e870(*(longlong *)(lVar4 + 0x20) + 0x10,local_d8);
  cVar1 = FUN_1e5dcc0e860(uVar3,uVar5);
  if (cVar1 == '\0') {
    uVar3 = FUN_1e5dcd012b0(*(longlong *)(lVar4 + 0x20) + 0x10,lVar4);
    uVar5 = FUN_1e5dcc0eab0(lVar4 + 0x28);
    local_188 = FUN_1e5dcce6380(uVar5);
    local_178 = FUN_1e5dcc60c00(uVar3,local_d0,&local_188);
    local_180 = FUN_1e5dcc0e870(uVar3,local_c8);
    cVar1 = FUN_1e5dcc0e860(local_178,local_180);
    if (cVar1 == '\0') {
      FUN_1e5dcc190c0(local_118);
      local_108 = 0;
      local_107 = 0;
      FUN_1e5dcc0f4c0(local_100);
      FUN_1e5dcce3180(local_118,10);
      local_170 = DAT_1e5dd3ea118;
      iVar2 = (*DAT_1e5dd3ea118)(param_1,2);
      if (iVar2 != 0) {
        local_168 = local_a0;
        local_160 = FUN_1e5dcc557e0(local_168,param_1,2);
        FUN_1e5dcce31a0(local_118,local_160);
      }
      local_120 = FUN_1e5dcc0eab0(lVar4 + 0x28);
      local_158 = local_48;
      local_150 = FUN_1e5dcccf550(local_158);
      local_140 = local_80;
      local_148 = local_150;
      local_130 = local_150;
      local_138 = FUN_1e5dccf3ff0(local_140,local_118);
      local_128 = local_138;
      FUN_1e5dcce69a0(local_120,local_138,local_130);
      FUN_1e5dcce6a90(local_118);
    }
  }
  return 0;
}

