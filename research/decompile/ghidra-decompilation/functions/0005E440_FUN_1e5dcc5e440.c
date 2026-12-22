/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5e440
 * RVA: 0x5E440
 * Ghidra symbol: FUN_1e5dcc5e440
 * Signature: undefined FUN_1e5dcc5e440(void)
 */

void FUN_1e5dcc5e440(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar2 = FUN_1e5dcc0ca20(local_70,"lua.state");
  cVar1 = FUN_1e5dcc57680(param_1,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcc0ca20(local_50,"lua.state");
    FUN_1e5dcc57a60(param_1,uVar2);
    FUN_1e5dcc55e50(param_1);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcc5abc0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"execute");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcc5ae30);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"compile");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcc5e210);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"stack");
    FUN_1e5dcc5d0d0(param_1);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__index");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcc5aad0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__tostring");
    FUN_1e5dcc55e80(param_1,1);
  }
  uVar2 = FUN_1e5dcc0ca20(local_30,"lua.state");
  FUN_1e5dcc57e30(param_1,param_2,uVar2);
  return;
}

