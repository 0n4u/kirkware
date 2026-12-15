/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccca30
 * RVA: 0xCCA30
 * Ghidra symbol: FUN_1e5dcccca30
 * Signature: undefined FUN_1e5dcccca30(void)
 */

void FUN_1e5dcccca30(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar2 = FUN_1e5dcc0ca20(local_68,"cusercmd");
  cVar1 = FUN_1e5dcc57680(param_1,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcc0ca20(local_48,"cusercmd");
    FUN_1e5dcc57a60(param_1,uVar2);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccca600);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd26583c);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccc960);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__tostring");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccb510);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__index");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccc410);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__newindex");
    FUN_1e5dcc55e80(param_1,1);
  }
  uVar2 = FUN_1e5dcc0ca20(local_28,"cusercmd");
  FUN_1e5dcc57e30(param_1,param_2,uVar2);
  return;
}

