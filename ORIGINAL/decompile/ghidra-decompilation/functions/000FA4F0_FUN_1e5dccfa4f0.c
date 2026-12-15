/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfa4f0
 * RVA: 0xFA4F0
 * Ghidra symbol: FUN_1e5dccfa4f0
 * Signature: undefined FUN_1e5dccfa4f0(void)
 */

undefined8 FUN_1e5dccfa4f0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  double dVar4;
  undefined8 local_1c0;
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  uVar2 = FUN_1e5dcc0ca20(local_90,"serve");
  cVar1 = FUN_1e5dcc57680(param_1,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcc0ca20(local_70,"serve");
    FUN_1e5dcc57a60(param_1,uVar2);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccfa3c0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__tostring");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccfa4a0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd26583c);
    FUN_1e5dcc55e50(param_1);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf6090);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"start");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf6100);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd269598);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf6160);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"active");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf61f0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd2695a0);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf6280);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"exists");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccfa0f0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"handlers");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf6eb0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"sockets");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf7190);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"upgrade");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf6940);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"socket");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf79e0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"clear");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf63d0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd263ee8);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf7ae0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd26225c);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf8050);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd269540);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf85c0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd2692f4);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf8b30);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd269314);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf90a0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"delete");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf9610);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"options");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccf9b80);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"patch");
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__index");
    FUN_1e5dcc55e80(param_1,1);
  }
  lVar3 = FUN_1e5dccee7b0(param_1,(short)(int)dVar4);
  if (lVar3 == 0) {
    uVar2 = FUN_1e5dcc0ca20(local_30,"serve");
    lVar3 = FUN_1e5dd09bee4(200);
    if (lVar3 == 0) {
      local_1c0 = 0;
    }
    else {
      local_1c0 = FUN_1e5dccefa10(lVar3,param_1,(short)(int)dVar4);
    }
    FUN_1e5dcc57e30(param_1,local_1c0,uVar2);
  }
  else {
    uVar2 = FUN_1e5dcc0ca20(local_50,"serve");
    FUN_1e5dcc57e30(param_1,lVar3,uVar2);
  }
  return 1;
}

