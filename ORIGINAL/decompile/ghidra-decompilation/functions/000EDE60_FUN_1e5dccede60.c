/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccede60
 * RVA: 0xEDE60
 * Ghidra symbol: FUN_1e5dccede60
 * Signature: undefined FUN_1e5dccede60(void)
 */

undefined4 FUN_1e5dccede60(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 local_268;
  undefined1 local_f8 [16];
  undefined1 local_e8 [32];
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_e8,param_1,1);
  FUN_1e5dcd029d0(local_f8);
  cVar1 = FUN_1e5dcc55ca0(param_1,2);
  if (cVar1 != '\0') {
    (*DAT_1e5dd3ea458)(param_1);
    while( true ) {
      iVar2 = (*DAT_1e5dd3ea3c0)(param_1,2);
      if (iVar2 == 0) break;
      uVar3 = FUN_1e5dcc52d50(local_88,param_1,0xffffffff);
      uVar4 = FUN_1e5dcc52d50(local_a8,param_1,0xfffffffe);
      FUN_1e5dccff840(local_f8,local_c8,uVar4,uVar3);
      thunk_FUN_1e5dcc10ce0(local_a8);
      thunk_FUN_1e5dcc10ce0(local_88);
      FUN_1e5dcc55e80(param_1,1);
    }
  }
  uVar3 = FUN_1e5dcc0ca20(local_68,"socket");
  cVar1 = FUN_1e5dcc57680(param_1,uVar3);
  if (cVar1 == '\0') {
    uVar3 = FUN_1e5dcc0ca20(local_48,"socket");
    FUN_1e5dcc57a60(param_1,uVar3);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccedcd0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__tostring");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccedda0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd26583c);
    FUN_1e5dcc55e50(param_1);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcceccc0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd266790);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccece00);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"remove");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccecf30);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"connect");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccecf90);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"disconnect");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced080);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25ff58);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced120);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd26939c);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced1c0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"binary");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced260);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd269364);
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced350);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"ping_interval");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced400);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"ping_message");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced4f0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"headers_add");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced5b0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"headers_remove");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced640);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"headers_get");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced700);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"headers_all");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced860);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"get_url");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced8f0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"get_host");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcced980);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"get_port");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcceda10);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"get_path");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccedaa0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"is_open");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccedb10);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"is_connecting");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccedb80);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"is_closing");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccedbf0);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"is_closed");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccedc60);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"is_tls");
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__index");
    FUN_1e5dcc55e80(param_1,1);
  }
  lVar5 = FUN_1e5dd09bee4(0x850);
  if (lVar5 == 0) {
    local_268 = 0;
  }
  else {
    uVar3 = FUN_1e5dcd02fb0(local_b8,local_f8);
    local_268 = FUN_1e5dccec180(lVar5,param_1,local_e8,uVar3);
  }
  uVar3 = FUN_1e5dcc0ca20(local_28,"socket");
  FUN_1e5dcc57e30(param_1,local_268,uVar3);
  FUN_1e5dcce6ad0(local_f8);
  thunk_FUN_1e5dcc10ce0(local_e8);
  return 1;
}

