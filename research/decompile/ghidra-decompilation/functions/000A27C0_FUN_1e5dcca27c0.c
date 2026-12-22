/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca27c0
 * RVA: 0xA27C0
 * Ghidra symbol: FUN_1e5dcca27c0
 * Signature: undefined FUN_1e5dcca27c0(void)
 */

undefined8 * FUN_1e5dcca27c0(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  FUN_1e5dcc3e330(&local_28,0,0);
  cVar1 = FUN_1e5dcca0ed0(DAT_1e5dd769650,param_2,&local_28);
  if (cVar1 == '\0') {
    FUN_1e5dcc29aa0(local_18,&DAT_1e5dd2fa600);
    FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_20,param_2);
    uVar2 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_10);
    cVar1 = FUN_1e5dcc0e860(local_20,uVar2);
    if (cVar1 == '\0') {
      lVar3 = FUN_1e5dcc0f240(local_20);
      *param_1 = *(undefined8 *)(lVar3 + 0x8c);
      FUN_1e5dcc29a90(local_18);
    }
    else {
      FUN_1e5dcc3e330(param_1,0x43d20000,0x43b40000);
      FUN_1e5dcc29a90(local_18);
    }
  }
  else {
    *param_1 = local_28;
  }
  return param_1;
}

