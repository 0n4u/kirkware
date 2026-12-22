/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd452a0
 * RVA: 0x1452A0
 * Ghidra symbol: FUN_1e5dcd452a0
 * Signature: undefined FUN_1e5dcd452a0(void)
 */

undefined4
FUN_1e5dcd452a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined4 local_174;
  undefined1 local_170 [4];
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  longlong local_160;
  longlong local_158;
  undefined1 local_150 [8];
  undefined1 local_148 [8];
  char local_140;
  undefined1 local_138 [12];
  undefined1 local_12c [4];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [32];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined4 local_b8 [2];
  undefined1 local_b0 [24];
  undefined1 local_98 [24];
  undefined1 local_80 [73];
  undefined4 local_37;
  undefined4 local_28;
  
  puVar3 = (undefined1 *)FUN_1e5dcd402b0(local_e8,param_1,1);
  puVar5 = local_148;
  for (lVar4 = 0xc; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  if (local_140 == '\0') {
    local_164 = 0;
  }
  else {
    FUN_1e5dcc52d50(local_108,param_1,2);
    local_168 = FUN_1e5dcd40b60(param_1,3);
    uVar2 = 0xff000000;
    cVar1 = FUN_1e5dcc55ca0(param_1,4);
    if (cVar1 != '\0') {
      uVar2 = FUN_1e5dcd40b60(param_1,4);
      local_16c = uVar2;
    }
    FUN_1e5dcd3d3a0(local_b8);
    local_b8[0] = 7;
    FUN_1e5dcc2a060(local_80,local_108);
    puVar3 = local_148;
    puVar5 = local_138;
    for (lVar4 = 0xc; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar3 = (undefined1 *)FUN_1e5dcc7e580(local_d8,local_138,local_12c,param_4,uVar2);
    puVar5 = local_128;
    for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_1e5dcd49fd0(local_b0,local_128);
    local_174 = local_168;
    puVar3 = (undefined1 *)FUN_1e5dcc7e580(local_c8,&local_174,local_170);
    puVar5 = local_118;
    for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_1e5dcd49db0(local_98,local_118);
    local_28 = 1;
    local_160 = DAT_1e5dd769870;
    local_37 = uVar2;
    FUN_1e5dcc29aa0(local_150,DAT_1e5dd769870);
    local_158 = local_160 + 0x50;
    thunk_FUN_1e5dcd4a9a0(local_158,local_b8);
    FUN_1e5dcc29a90(local_150);
    local_164 = 0;
    FUN_1e5dcd3d200(local_b8);
    thunk_FUN_1e5dcc10ce0(local_108);
  }
  return local_164;
}

