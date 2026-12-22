/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc99820
 * RVA: 0x99820
 * Ghidra symbol: FUN_1e5dcc99820
 * Signature: undefined FUN_1e5dcc99820(void)
 */

undefined4 FUN_1e5dcc99820(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *local_120;
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  (*DAT_1e5dd3ea278)(param_1,1,5);
  (*DAT_1e5dd3ea278)(param_1,2,4);
  (*DAT_1e5dd3ea168)(param_1,2);
  pcVar1 = DAT_1e5dd3ea110;
  uVar3 = FUN_1e5dcc526d0(1);
  (*pcVar1)(param_1,uVar3);
  cVar2 = FUN_1e5dcc55ba0(param_1,0xffffffff);
  if (cVar2 == '\0') {
    cVar2 = FUN_1e5dcc994b0(param_1,0xffffffff,2);
    if (cVar2 != '\0') {
      return 1;
    }
    FUN_1e5dcc55e80(param_1,1);
    FUN_1e5dcc98f50(param_1,1,2);
  }
  else {
    FUN_1e5dcc55e80(param_1,1);
  }
  FUN_1e5dcc52d50(local_88,param_1,2);
  uVar4 = FUN_1e5dcc0f400(local_68,local_88);
  cVar2 = FUN_1e5dcc941c0(uVar4);
  if (cVar2 == '\0') {
    uVar4 = FUN_1e5dcc0f400(local_48,local_88);
    cVar2 = FUN_1e5dcc94240(uVar4);
    if (cVar2 == '\0') {
      (*DAT_1e5dd3ea218)(param_1,"linker.isolate.__index: attempt to escape isolation");
      thunk_FUN_1e5dcc10ce0(local_88);
      return 0;
    }
    local_120 = FUN_1e5dcc99490;
  }
  else {
    local_120 = FUN_1e5dcc99470;
  }
  FUN_1e5dcc55e50(param_1);
  FUN_1e5dcc55e50(param_1);
  uVar4 = FUN_1e5dcc0f400(local_28,local_88);
  FUN_1e5dcc55850(param_1,uVar4);
  FUN_1e5dcc55e50(param_1);
  (*DAT_1e5dd3ea388)(param_1,local_120,2);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__index");
  FUN_1e5dcc55ed0(param_1,FUN_1e5dcc98d20);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__newindex");
  FUN_1e5dcc98d50(param_1);
  (*DAT_1e5dd3ea530)(param_1,0xfffffffe);
  (*DAT_1e5dd3ea168)(param_1,2);
  (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
  pcVar1 = DAT_1e5dd3ea498;
  uVar3 = FUN_1e5dcc526d0(1);
  (*pcVar1)(param_1,uVar3);
  thunk_FUN_1e5dcc10ce0(local_88);
  return 1;
}

