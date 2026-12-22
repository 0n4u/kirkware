/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca6d70
 * RVA: 0xA6D70
 * Ghidra symbol: FUN_1e5dcca6d70
 * Signature: undefined FUN_1e5dcca6d70(void)
 */

undefined4 FUN_1e5dcca6d70(undefined8 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_28,param_1,1);
  uVar1 = FUN_1e5dcc52dc0(param_1,2);
  FUN_1e5dcc29aa0(local_38,&DAT_1e5dd2fa600);
  FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_40,local_28);
  uVar3 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_30);
  cVar2 = FUN_1e5dcc0e860(local_40,uVar3);
  if (cVar2 == '\0') {
    lVar4 = FUN_1e5dcc0f240(local_40);
    *(undefined1 *)(lVar4 + 0x80) = uVar1;
  }
  FUN_1e5dcc29a90(local_38);
  thunk_FUN_1e5dcc10ce0(local_28);
  return 0;
}

