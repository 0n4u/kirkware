/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf5c80
 * RVA: 0xF5C80
 * Ghidra symbol: FUN_1e5dccf5c80
 * Signature: undefined FUN_1e5dccf5c80(void)
 */

void FUN_1e5dccf5c80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_160;
  undefined1 local_98 [16];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  lVar2 = FUN_1e5dd09bee4(0x38);
  if (lVar2 == 0) {
    local_160 = 0;
  }
  else {
    uVar3 = FUN_1e5dcd03480(local_98,param_4);
    uVar4 = FUN_1e5dcc0f400(local_88,param_2);
    local_160 = FUN_1e5dccf4460(lVar2,uVar4,param_3,uVar3);
  }
  uVar3 = FUN_1e5dcc0ca20(local_68,"serve.socket");
  cVar1 = FUN_1e5dcc57680(param_1,uVar3);
  if (cVar1 == '\0') {
    uVar3 = FUN_1e5dcc0ca20(local_48,"serve.socket");
    FUN_1e5dcc57a60(param_1,uVar3);
    FUN_1e5dcc55e50(param_1);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf56c0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd269548);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf5070);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"disconnect");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf4510);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25ff58);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf47d0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"binary");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf4a90);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd269364);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf4d80);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd26934c);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__index");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf5890);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd26583c);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf5970);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__tostring");
    FUN_1e5dcc55e80(param_1,1);
  }
  uVar3 = FUN_1e5dcc0ca20(local_28,"serve.socket");
  FUN_1e5dcc57e30(param_1,local_160,uVar3);
  thunk_FUN_1e5dcc10ce0(param_2);
  FUN_1e5dcc7c950(param_4);
  return;
}

