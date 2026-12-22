/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc98fc0
 * RVA: 0x98FC0
 * Ghidra symbol: FUN_1e5dcc98fc0
 * Signature: undefined FUN_1e5dcc98fc0(void)
 */

undefined4 FUN_1e5dcc98fc0(undefined8 param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong local_1c8;
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  (*DAT_1e5dd3ea278)(param_1,1,5);
  (*DAT_1e5dd3ea278)(param_1,2,4);
  pcVar1 = DAT_1e5dd3ea168;
  uVar3 = FUN_1e5dcc526d0(1);
  (*pcVar1)(param_1,uVar3);
  FUN_1e5dcc52d50(local_d0,param_1,0xffffffff);
  FUN_1e5dcc55e80(param_1,1);
  FUN_1e5dcc52d50(local_f0,param_1,2);
  if (param_2 == '\0') {
    uVar4 = FUN_1e5dcc0f400(local_50,local_f0);
    uVar5 = FUN_1e5dcc0f400(local_30,local_d0);
    local_1c8 = FUN_1e5dcc93c00(uVar5,uVar4);
  }
  else {
    uVar4 = FUN_1e5dcc0f400(local_90,local_f0);
    uVar5 = FUN_1e5dcc0f400(local_70,local_d0);
    local_1c8 = FUN_1e5dcc93d30(uVar5,uVar4);
  }
  if (local_1c8 == 0) {
    (*DAT_1e5dd3ea218)(param_1,"linker.isolate.__index: attempt to escape isolation");
    thunk_FUN_1e5dcc10ce0(local_f0);
    thunk_FUN_1e5dcc10ce0(local_d0);
    uVar3 = 0;
  }
  else {
    (*DAT_1e5dd3ea168)(param_1,2);
    pcVar1 = DAT_1e5dd3ea110;
    uVar3 = FUN_1e5dcc526d0(2);
    (*pcVar1)(param_1,uVar3);
    cVar2 = FUN_1e5dcc55ba0(param_1,0xffffffff);
    if (cVar2 == '\0') {
      cVar2 = FUN_1e5dcc98da0(param_1,0xffffffff,local_1c8);
      if (cVar2 != '\0') {
        thunk_FUN_1e5dcc10ce0(local_f0);
        thunk_FUN_1e5dcc10ce0(local_d0);
        return 1;
      }
      FUN_1e5dcc55e80(param_1,1);
      FUN_1e5dcc98f50(param_1,2,2);
    }
    else {
      FUN_1e5dcc55e80(param_1,1);
    }
    uVar4 = FUN_1e5dcc572c0(local_b0,param_1);
    cVar2 = FUN_1e5dcc29960(uVar4,"client");
    thunk_FUN_1e5dcc10ce0(local_b0);
    if (cVar2 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,local_1c8);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
    }
    else {
      FUN_1e5dcc55ed0(param_1,local_1c8);
    }
    (*DAT_1e5dd3ea168)(param_1,2);
    (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
    pcVar1 = DAT_1e5dd3ea498;
    uVar3 = FUN_1e5dcc526d0(2);
    (*pcVar1)(param_1,uVar3);
    thunk_FUN_1e5dcc10ce0(local_f0);
    thunk_FUN_1e5dcc10ce0(local_d0);
    uVar3 = 1;
  }
  return uVar3;
}

