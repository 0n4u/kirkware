/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf5970
 * RVA: 0xF5970
 * Ghidra symbol: FUN_1e5dccf5970
 * Signature: undefined FUN_1e5dccf5970(void)
 */

undefined8 FUN_1e5dccf5970(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar2 = FUN_1e5dcc0ca20(local_48,"serve.socket");
  lVar3 = FUN_1e5dcc580a0(param_1,1,uVar2);
  uVar2 = FUN_1e5dcc0ede0(*(longlong *)(lVar3 + 0x20) + 0x10,local_e8,lVar3);
  uVar4 = FUN_1e5dcc0e870(*(longlong *)(lVar3 + 0x20) + 0x10,local_e0);
  cVar1 = FUN_1e5dcc0e860(uVar2,uVar4);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcd012b0(*(longlong *)(lVar3 + 0x20) + 0x10,lVar3);
    uVar4 = FUN_1e5dcc0eab0(lVar3 + 0x28);
    local_160 = FUN_1e5dcce6380(uVar4);
    local_150 = FUN_1e5dcc60c00(uVar2,local_d8,&local_160);
    local_158 = FUN_1e5dcc0e870(uVar2,local_d0);
    cVar1 = FUN_1e5dcc0e860(local_150,local_158);
    if (cVar1 == '\0') {
      local_f8 = local_28;
      uVar2 = FUN_1e5dcc0eab0(lVar3 + 0x28);
      uVar2 = FUN_1e5dcce6380(uVar2);
      local_148 = FUN_1e5dcc28fc0(local_68,uVar2);
      local_140 = local_148;
      local_108 = local_148;
      local_138 = FUN_1e5dcc17160(local_88,*(undefined2 *)(*(longlong *)(lVar3 + 0x20) + 0x98));
      local_130 = local_138;
      local_128 = FUN_1e5dcc6abc0(local_a8,"serve.socket: ",local_138);
      local_120 = local_128;
      local_118 = FUN_1e5dcc35a60(local_c8,local_128,&DAT_1e5dd2694ec);
      local_110 = local_118;
      local_100 = local_118;
      local_f0 = FUN_1e5dcc5fa60(local_f8,local_118,local_108);
      FUN_1e5dcc55850(param_1,local_f0);
      thunk_FUN_1e5dcc10ce0(local_c8);
      thunk_FUN_1e5dcc10ce0(local_a8);
      thunk_FUN_1e5dcc10ce0(local_88);
      thunk_FUN_1e5dcc10ce0(local_68);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

