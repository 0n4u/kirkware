/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd45dc0
 * RVA: 0x145DC0
 * Ghidra symbol: FUN_1e5dcd45dc0
 * Signature: undefined FUN_1e5dcd45dc0(void)
 */

undefined4 FUN_1e5dcd45dc0(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong local_120;
  float local_108;
  float local_104;
  code *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  code *local_e0;
  code *local_d8;
  undefined8 local_d0;
  code *local_c8;
  code *local_c0;
  code *local_b8;
  code *local_b0;
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc0ca20(local_a8,"default");
  FUN_1e5dcc0f4c0(local_88);
  local_100 = DAT_1e5dd3ea140;
  iVar2 = (*DAT_1e5dd3ea140)(param_1);
  if (iVar2 == 1) {
    local_f8 = FUN_1e5dcc52d50(local_68,param_1,1);
    FUN_1e5dcc1eb30(local_88,local_f8);
    thunk_FUN_1e5dcc10ce0(local_68);
  }
  else {
    if (iVar2 != 2) {
      local_e0 = DAT_1e5dd3ea218;
      uVar3 = (*DAT_1e5dd3ea218)(param_1,
                                 "paint.text.get_size: expected (string) or (string, string)");
      thunk_FUN_1e5dcc10ce0(local_88);
      thunk_FUN_1e5dcc10ce0(local_a8);
      return uVar3;
    }
    local_f0 = FUN_1e5dcc52d50(local_48,param_1,1);
    FUN_1e5dcc1eb30(local_a8,local_f0);
    thunk_FUN_1e5dcc10ce0(local_48);
    local_e8 = FUN_1e5dcc52d50(local_28,param_1,2);
    FUN_1e5dcc1eb30(local_88,local_e8);
    thunk_FUN_1e5dcc10ce0(local_28);
  }
  cVar1 = FUN_1e5dcc29960(local_a8,"default");
  if (cVar1 == '\0') {
    local_120 = FUN_1e5dcd3d050(DAT_1e5dd769880,local_a8);
  }
  else {
    local_120 = DAT_1e5dd40a978;
  }
  if (local_120 == 0) {
    local_d8 = DAT_1e5dd3ea218;
    uVar4 = FUN_1e5dcc0f3c0(local_a8);
    uVar3 = (*local_d8)(param_1,"paint.text.get_size: unknown font \'%s\'",uVar4);
    thunk_FUN_1e5dcc10ce0(local_88);
    thunk_FUN_1e5dcc10ce0(local_a8);
  }
  else {
    local_d0 = FUN_1e5dcc0f3c0(local_88);
    FUN_1e5dcdff070(local_120,&local_108,*(undefined4 *)(local_120 + 0x14),0x7f7fffff,0,local_d0,0,0
                   );
    FUN_1e5dcc55e50(param_1);
    local_c8 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_108,0));
    local_c0 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb54);
    local_b8 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_104,0));
    local_b0 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb70);
    thunk_FUN_1e5dcc10ce0(local_88);
    thunk_FUN_1e5dcc10ce0(local_a8);
    uVar3 = 1;
  }
  return uVar3;
}

