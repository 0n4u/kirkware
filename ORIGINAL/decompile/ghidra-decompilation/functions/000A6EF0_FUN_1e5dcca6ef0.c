/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca6ef0
 * RVA: 0xA6EF0
 * Ghidra symbol: FUN_1e5dcca6ef0
 * Signature: undefined FUN_1e5dcca6ef0(void)
 */

undefined4 FUN_1e5dcca6ef0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_58;
  undefined1 local_50 [8];
  code *local_48;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_30,param_1,1);
  FUN_1e5dcc29aa0(local_40,&DAT_1e5dd2fa600);
  FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_50,local_30);
  local_48 = DAT_1e5dd3ea598;
  uVar2 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_38);
  cVar1 = FUN_1e5dcc0e860(local_50,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(local_50);
    local_58 = *(undefined1 *)(lVar3 + 0x81);
  }
  else {
    local_58 = 0;
  }
  (*local_48)(param_1,local_58);
  FUN_1e5dcc29a90(local_40);
  thunk_FUN_1e5dcc10ce0(local_30);
  return 1;
}

