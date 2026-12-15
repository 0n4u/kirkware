/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfa0f0
 * RVA: 0xFA0F0
 * Ghidra symbol: FUN_1e5dccfa0f0
 * Signature: undefined FUN_1e5dccfa0f0(void)
 */

undefined4 FUN_1e5dccfa0f0(undefined8 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  int local_158;
  longlong local_150;
  undefined1 local_c0 [24];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar2 = FUN_1e5dcc0ca20(local_68,"serve");
  uVar2 = FUN_1e5dcc580a0(param_1,1,uVar2);
  FUN_1e5dccf05f0(uVar2,local_c0);
  FUN_1e5dcc55e50(param_1);
  local_158 = 0;
  local_150 = FUN_1e5dcc0eab0(local_c0);
  lVar3 = FUN_1e5dcc0eaa0(local_c0);
  for (; local_150 != lVar3; local_150 = local_150 + 0x48) {
    uVar2 = FUN_1e5dcd00cd0(local_150);
    FUN_1e5dcc0f400(local_88,uVar2);
    uVar2 = FUN_1e5dccd43a0(local_150);
    FUN_1e5dcc0f400(local_a8,uVar2);
    puVar4 = (undefined4 *)FUN_1e5dcc05b00(local_150);
    uVar1 = *puVar4;
    local_158 = local_158 + 1;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_158,0));
    FUN_1e5dcc55e50(param_1);
    uVar2 = FUN_1e5dcc0f400(local_48,local_88);
    FUN_1e5dcc55850(param_1,uVar2);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"method");
    uVar2 = FUN_1e5dcc0f400(local_28,local_a8);
    FUN_1e5dcc55850(param_1,uVar2);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd2694dc);
    FUN_1e5dcc55970(param_1,uVar1);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"callback");
    (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
    thunk_FUN_1e5dcc10ce0(local_a8);
    thunk_FUN_1e5dcc10ce0(local_88);
  }
  FUN_1e5dcd01680(local_c0);
  return 1;
}

