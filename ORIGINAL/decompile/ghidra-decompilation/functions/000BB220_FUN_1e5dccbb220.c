/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbb220
 * RVA: 0xBB220
 * Ghidra symbol: FUN_1e5dccbb220
 * Signature: undefined FUN_1e5dccbb220(void)
 */

void FUN_1e5dccbb220(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar2 = FUN_1e5dcc0ca20(local_50,"net.packet");
  cVar1 = FUN_1e5dcc57680(param_1,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcc0ca20(local_30,"net.packet");
    FUN_1e5dcc57a60(param_1,uVar2);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccba620);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd26583c);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccba6e0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__tostring");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccbae20);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__index");
    FUN_1e5dcc55e80(param_1,1);
  }
  return;
}

