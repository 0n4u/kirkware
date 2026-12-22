/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf76d0
 * RVA: 0xF76D0
 * Ghidra symbol: FUN_1e5dccf76d0
 * Signature: undefined FUN_1e5dccf76d0(void)
 */

undefined8
FUN_1e5dccf76d0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong param_4)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [32];
  undefined1 local_138 [24];
  undefined1 local_120 [32];
  undefined1 local_100 [32];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [32];
  undefined1 local_a0 [24];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [56];
  
  uVar1 = FUN_1e5dcce3190(param_2);
  uVar1 = FUN_1e5dccddc80(uVar1,0x76);
  FUN_1e5dcc0e560(local_100,uVar1,"258EAFA5-E914-47DA-95CA-C5AB0DC85B11");
  puVar2 = (undefined1 *)FUN_1e5dcc1ead0(local_100,local_e0);
  puVar5 = local_178;
  for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar2 = (undefined1 *)FUN_1e5dcce6190(local_a0,local_178);
  puVar5 = local_138;
  for (lVar4 = 0x14; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_1e5dcce5c90(local_c0,local_138);
  puVar2 = (undefined1 *)FUN_1e5dcc1ead0(uVar1,local_d0);
  puVar5 = local_168;
  for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_1e5dcce4170(local_120,local_168);
  thunk_FUN_1e5dcc10ce0(local_c0);
  FUN_1e5dccdd950(local_158);
  uVar1 = FUN_1e5dcc0f3d0(local_88,local_120);
  FUN_1e5dccddaf0(local_158,0x74,uVar1);
  uVar1 = FUN_1e5dccf7950(local_48,param_4);
  uVar3 = FUN_1e5dcce0fe0(local_68,local_158);
  FUN_1e5dcd001e0(param_1,param_2,param_3,uVar3,uVar1);
  FUN_1e5dccddad0(local_158);
  thunk_FUN_1e5dcc10ce0(local_120);
  thunk_FUN_1e5dcc10ce0(local_100);
  thunk_FUN_1e5dcc10ce0(param_4 + 8);
  return param_1;
}

