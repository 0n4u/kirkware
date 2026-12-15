/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc93d30
 * RVA: 0x93D30
 * Ghidra symbol: FUN_1e5dcc93d30
 * Signature: undefined FUN_1e5dcc93d30(void)
 */

undefined8 FUN_1e5dcc93d30(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined8 local_48;
  longlong local_40;
  longlong local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  FUN_1e5dcc93aa0();
  FUN_1e5dcc36210(&DAT_1e5dd7695e0,local_58,param_1);
  uVar2 = FUN_1e5dcc0e880(&DAT_1e5dd7695e0,local_20);
  cVar1 = FUN_1e5dcc0e860(local_58,uVar2);
  if (cVar1 == '\0') {
    local_40 = FUN_1e5dcc603c0(local_58);
    local_40 = local_40 + 0x20;
    local_48 = param_2;
    FUN_1e5dcc36210(local_40,local_50,param_2);
    local_38 = FUN_1e5dcc603c0(local_58);
    local_38 = local_38 + 0x20;
    uVar2 = FUN_1e5dcc0e880(local_38,local_18);
    cVar1 = FUN_1e5dcc0e860(local_50,uVar2);
    if (cVar1 == '\0') {
      lVar3 = FUN_1e5dcc603c0(local_50);
      local_30 = *(undefined8 *)(lVar3 + 0x20);
      thunk_FUN_1e5dcc10ce0(param_1);
      thunk_FUN_1e5dcc10ce0(param_2);
      return local_30;
    }
  }
  local_28 = 0;
  thunk_FUN_1e5dcc10ce0(param_1);
  thunk_FUN_1e5dcc10ce0(param_2);
  return local_28;
}

