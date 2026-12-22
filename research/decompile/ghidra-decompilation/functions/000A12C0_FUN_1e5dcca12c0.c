/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca12c0
 * RVA: 0xA12C0
 * Ghidra symbol: FUN_1e5dcca12c0
 * Signature: undefined FUN_1e5dcca12c0(void)
 */

void FUN_1e5dcca12c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 *local_80;
  longlong local_78;
  undefined1 local_70 [8];
  undefined1 local_68 [16];
  undefined1 local_58 [32];
  undefined1 local_38 [40];
  
  FUN_1e5dcc29aa0(local_70,param_1,param_3,param_4,0);
  local_a4 = *param_4;
  local_a0 = param_4[1];
  local_9c = param_4[2];
  local_98 = param_4[3];
  puVar3 = &local_a4;
  puVar4 = local_68;
  for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((longlong)puVar3 + 1);
    puVar4 = puVar4 + 1;
  }
  local_78 = param_1 + 0x1a8;
  local_90 = FUN_1e5dcc0e560(local_38,param_2,&DAT_1e5dd2643d4);
  local_88 = local_90;
  FUN_1e5dcc5f9f0(local_58,local_90,param_3);
  thunk_FUN_1e5dcc10ce0(local_38);
  local_80 = local_58;
  puVar1 = (undefined1 *)FUN_1e5dcccdf50(local_78,local_80);
  puVar4 = local_68;
  for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar1 + 1;
  }
  thunk_FUN_1e5dcc10ce0(local_58);
  FUN_1e5dcc29a90(local_70);
  return;
}

