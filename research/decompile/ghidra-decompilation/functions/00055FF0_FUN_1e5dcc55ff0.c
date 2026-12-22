/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc55ff0
 * RVA: 0x55FF0
 * Ghidra symbol: FUN_1e5dcc55ff0
 * Signature: undefined FUN_1e5dcc55ff0(void)
 */

void FUN_1e5dcc55ff0(undefined8 param_1,longlong param_2,undefined1 *param_3,uint param_4)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  longlong lVar6;
  undefined1 *puVar7;
  uint local_res20;
  byte local_238;
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined1 local_38 [40];
  
  local_res20 = param_4;
  if (param_3 == (undefined1 *)0x0) {
    local_res20 = (uint)*(byte *)(param_2 + 0x3c);
  }
  FUN_1e5dcc0ca20(local_178,"return function() ");
  for (local_238 = 0; (int)(uint)local_238 < (int)local_res20; local_238 = local_238 + 1) {
    FUN_1e5dcc55f30(local_158,local_238 + 1);
    uVar3 = FUN_1e5dcc5f910(local_58,"local ",local_158);
    uVar3 = FUN_1e5dcc35a60(local_78,uVar3,&DAT_1e5dd261c38);
    uVar3 = FUN_1e5dcc5f9f0(local_98,uVar3,local_178);
    uVar3 = FUN_1e5dcc35a60(local_b8,uVar3,"local ");
    uVar3 = FUN_1e5dcc5f9f0(local_d8,uVar3,local_158);
    uVar3 = FUN_1e5dcc35a60(local_f8,uVar3,&DAT_1e5dd261c3c);
    uVar3 = FUN_1e5dcc5f9f0(local_118,uVar3,local_158);
    uVar3 = FUN_1e5dcc35a60(local_138,uVar3,&DAT_1e5dd261c38);
    FUN_1e5dcc1eb30(local_178,uVar3);
    thunk_FUN_1e5dcc10ce0(local_138);
    thunk_FUN_1e5dcc10ce0(local_118);
    thunk_FUN_1e5dcc10ce0(local_f8);
    thunk_FUN_1e5dcc10ce0(local_d8);
    thunk_FUN_1e5dcc10ce0(local_b8);
    thunk_FUN_1e5dcc10ce0(local_98);
    thunk_FUN_1e5dcc10ce0(local_78);
    thunk_FUN_1e5dcc10ce0(local_58);
    thunk_FUN_1e5dcc10ce0(local_158);
  }
  uVar3 = FUN_1e5dcc0e560(local_38,local_178,&DAT_1e5dd261c88);
  FUN_1e5dcc1eb30(local_178,uVar3);
  thunk_FUN_1e5dcc10ce0(local_38);
  FUN_1e5dcc58280(1);
  pcVar2 = DAT_1e5dd3ea1c8;
  uVar3 = FUN_1e5dcc0f3b0(local_178);
  uVar4 = FUN_1e5dcc0f3c0(local_178);
  (*pcVar2)(param_1,uVar4,uVar3,&DAT_1e5dd243c45,0);
  (*DAT_1e5dd3ea398)(param_1,0,1);
  FUN_1e5dcc58280(0);
  puVar5 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
  uVar1 = *puVar5;
  *(longlong *)((uVar1 & 0x7fffffffffff) + 0x20) = param_2 + 0x68;
  if ((local_res20 != 0) && (param_3 != (undefined1 *)0x0)) {
    puVar7 = (undefined1 *)((uVar1 & 0x7fffffffffff) + 0x28);
    for (lVar6 = (longlong)(int)local_res20 * 0x30; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar7 = *param_3;
      param_3 = param_3 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  thunk_FUN_1e5dcc10ce0(local_178);
  return;
}

