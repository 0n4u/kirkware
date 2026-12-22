/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca6fd0
 * RVA: 0xA6FD0
 * Ghidra symbol: FUN_1e5dcca6fd0
 * Signature: undefined FUN_1e5dcca6fd0(void)
 */

undefined4 FUN_1e5dcca6fd0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_50 [8];
  code *local_48;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_30,param_1,1);
  local_48 = DAT_1e5dd3ea278;
  (*DAT_1e5dd3ea278)(param_1,2,5);
  FUN_1e5dcc29aa0(local_40,&DAT_1e5dd2fa600);
  FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_50,local_30);
  uVar2 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_38);
  cVar1 = FUN_1e5dcc0e860(local_50,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(local_50);
    FUN_1e5dcca5070(param_1,2,lVar3 + 0x20);
  }
  FUN_1e5dcc29a90(local_40);
  thunk_FUN_1e5dcc10ce0(local_30);
  return 0;
}

