/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9e1b0
 * RVA: 0x9E1B0
 * Ghidra symbol: FUN_1e5dcc9e1b0
 * Signature: undefined FUN_1e5dcc9e1b0(void)
 */

undefined4 FUN_1e5dcc9e1b0(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 local_e0 [24];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_68,param_1,1);
  FUN_1e5dcc52d50(local_88,param_1,2);
  FUN_1e5dcc52d50(local_a8,param_1,3);
  FUN_1e5dcc52d50(local_c8,param_1,4);
  FUN_1e5dcc29bd0(local_e0);
  (*DAT_1e5dd3ea168)(param_1,5);
  cVar2 = FUN_1e5dcc55ca0(param_1,0xffffffff);
  if (cVar2 == '\0') {
    FUN_1e5dcc55e80(param_1,1);
    uVar4 = (*DAT_1e5dd3ea218)(param_1,"Expected a table as the 5th argument (items)");
    thunk_FUN_1e5dcc2a450(local_e0);
    thunk_FUN_1e5dcc10ce0(local_c8);
    thunk_FUN_1e5dcc10ce0(local_a8);
    thunk_FUN_1e5dcc10ce0(local_88);
    thunk_FUN_1e5dcc10ce0(local_68);
  }
  else {
    (*DAT_1e5dd3ea458)(param_1);
    while( true ) {
      iVar5 = (*DAT_1e5dd3ea3c0)(param_1,0xfffffffe);
      if (iVar5 == 0) break;
      cVar2 = FUN_1e5dcc55b50(param_1,0xffffffff,4);
      if (cVar2 != '\0') {
        uVar6 = FUN_1e5dcc52d50(local_48,param_1,0xffffffff);
        thunk_FUN_1e5dcc384d0(local_e0,uVar6);
        thunk_FUN_1e5dcc10ce0(local_48);
      }
      FUN_1e5dcc55e80(param_1,1);
    }
    FUN_1e5dcc55e80(param_1,1);
    uVar3 = FUN_1e5dcc52dc0(param_1,6);
    uVar6 = FUN_1e5dcc572c0(local_28,param_1);
    FUN_1e5dcd8ed50(local_68,local_88,local_a8,local_c8,local_e0,uVar3,uVar6);
    thunk_FUN_1e5dcc10ce0(local_28);
    pcVar1 = DAT_1e5dd3ea590;
    iVar5 = FUN_1e5dcccec70(&DAT_1e5dd3d5fb8);
    (*pcVar1)(param_1,SUB84((double)(iVar5 + -1),0));
    thunk_FUN_1e5dcc2a450(local_e0);
    thunk_FUN_1e5dcc10ce0(local_c8);
    thunk_FUN_1e5dcc10ce0(local_a8);
    thunk_FUN_1e5dcc10ce0(local_88);
    thunk_FUN_1e5dcc10ce0(local_68);
    uVar4 = 1;
  }
  return uVar4;
}

