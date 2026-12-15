/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca6c90
 * RVA: 0xA6C90
 * Ghidra symbol: FUN_1e5dcca6c90
 * Signature: undefined FUN_1e5dcca6c90(void)
 */

undefined4 FUN_1e5dcca6c90(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_30,param_1,1);
  FUN_1e5dcc29aa0(local_48,&DAT_1e5dd2fa600);
  pcVar1 = DAT_1e5dd3ea598;
  uVar3 = FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_40,local_30);
  uVar4 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_38);
  cVar2 = FUN_1e5dcc0e860(uVar3,uVar4);
  (*pcVar1)(param_1,cVar2 == '\0');
  FUN_1e5dcc29a90(local_48);
  thunk_FUN_1e5dcc10ce0(local_30);
  return 1;
}

