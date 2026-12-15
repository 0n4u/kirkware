/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc948d0
 * RVA: 0x948D0
 * Ghidra symbol: FUN_1e5dcc948d0
 * Signature: undefined FUN_1e5dcc948d0(void)
 */

undefined4 FUN_1e5dcc948d0(undefined8 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc58280(1);
  pcVar1 = DAT_1e5dd3ea168;
  uVar2 = FUN_1e5dcc526d0(1);
  (*pcVar1)(param_1,uVar2);
  uVar4 = FUN_1e5dcc52e60(param_1,0xffffffff);
  FUN_1e5dcc55e80(param_1,1);
  DAT_1e5dd3ea5c8 = param_1;
  DAT_1e5dd3ea5e8 = uVar4;
  uVar4 = FUN_1e5dcc0ca20(local_30,"client");
  lVar5 = FUN_1e5dcc56f80(uVar4);
  if (lVar5 == 0) {
    (*DAT_1e5dd3ea218)(param_1,"linker: couldn\'t find client-state, make sure you are in-game");
    FUN_1e5dcc58280(0);
    uVar2 = 0;
  }
  else {
    FUN_1e5dcc55ed0(lVar5,FUN_1e5dcc94720);
    iVar3 = (*DAT_1e5dd3ea4b0)(lVar5,0,0,0);
    if (iVar3 == 0) {
      FUN_1e5dcc58280(0);
      uVar2 = DAT_1e5dd3ea608;
    }
    else {
      FUN_1e5dcc58280(0);
      FUN_1e5dcc557e0(local_50,lVar5,0xffffffff);
      FUN_1e5dcc55e80(lVar5,1);
      pcVar1 = DAT_1e5dd3ea218;
      uVar4 = FUN_1e5dcc0f3c0(local_50);
      (*pcVar1)(param_1,uVar4);
      thunk_FUN_1e5dcc10ce0(local_50);
      uVar2 = 0;
    }
  }
  return uVar2;
}

