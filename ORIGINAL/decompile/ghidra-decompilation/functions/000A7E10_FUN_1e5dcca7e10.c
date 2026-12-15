/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca7e10
 * RVA: 0xA7E10
 * Ghidra symbol: FUN_1e5dcca7e10
 * Signature: undefined FUN_1e5dcca7e10(void)
 */

undefined4 FUN_1e5dcca7e10(void)

{
  char cVar1;
  undefined1 local_30 [8];
  longlong local_28;
  undefined *local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  FUN_1e5dcc29aa0(local_10,&DAT_1e5dd2fa600);
  local_20 = &DAT_1e5dd769610;
  FUN_1e5dcc0f250(&DAT_1e5dd769610,local_30);
  FUN_1e5dcc0e870(local_20,local_18);
  while( true ) {
    cVar1 = FUN_1e5dcc0e860(local_30,local_18);
    if (cVar1 != '\0') break;
    local_28 = FUN_1e5dcc0f240(local_30);
    FUN_1e5dcca26d0(local_28 + 0x60,local_28);
    FUN_1e5dcca1b50(DAT_1e5dd769650,local_28);
    FUN_1e5dcc0f230(local_30);
  }
  FUN_1e5dccce4d0(&DAT_1e5dd769610);
  FUN_1e5dcc36a00(&DAT_1e5dd76b3e0);
  FUN_1e5dcc29a90(local_10);
  return 0;
}

