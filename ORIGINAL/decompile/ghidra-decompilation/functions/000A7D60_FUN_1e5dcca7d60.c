/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca7d60
 * RVA: 0xA7D60
 * Ghidra symbol: FUN_1e5dcca7d60
 * Signature: undefined FUN_1e5dcca7d60(void)
 */

undefined4 FUN_1e5dcca7d60(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_28,param_1,1);
  FUN_1e5dcc29aa0(local_38,&DAT_1e5dd2fa600);
  FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_40,local_28);
  uVar2 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_30);
  cVar1 = FUN_1e5dcc0e860(local_40,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(local_40);
    FUN_1e5dccce7a0(lVar3 + 0x160);
  }
  FUN_1e5dcc29a90(local_38);
  thunk_FUN_1e5dcc10ce0(local_28);
  return 0;
}

