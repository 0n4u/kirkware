/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc57e30
 * RVA: 0x57E30
 * Ghidra symbol: FUN_1e5dcc57e30
 * Signature: undefined FUN_1e5dcc57e30(void)
 */

void FUN_1e5dcc57e30(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 local_70;
  undefined1 local_68;
  undefined1 local_60 [32];
  undefined1 local_40;
  int local_3c;
  undefined1 local_38 [40];
  
  uVar1 = FUN_1e5dcc0f400(local_38,param_3);
  FUN_1e5dcc577b0(local_60,param_1,uVar1);
  puVar2 = (undefined1 *)(*DAT_1e5dd3ea408)(param_1,0x10);
  local_70 = param_2;
  local_68 = local_40;
  puVar4 = &local_70;
  for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar2 = *(undefined1 *)puVar4;
    puVar4 = (undefined8 *)((longlong)puVar4 + 1);
    puVar2 = puVar2 + 1;
  }
  if (local_3c != 0) {
    FUN_1e5dcc55970(param_1,local_3c);
    (*DAT_1e5dd3ea530)(param_1,0xfffffffe);
  }
  thunk_FUN_1e5dcc10ce0(local_60);
  thunk_FUN_1e5dcc10ce0(param_3);
  return;
}

