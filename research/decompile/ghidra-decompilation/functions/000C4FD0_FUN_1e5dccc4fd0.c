/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc4fd0
 * RVA: 0xC4FD0
 * Ghidra symbol: FUN_1e5dccc4fd0
 * Signature: undefined FUN_1e5dccc4fd0(void)
 */

undefined8 FUN_1e5dccc4fd0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined8 *local_28;
  longlong local_20;
  code *local_18;
  code *local_10;
  
  FUN_1e5dcc55e50(param_1);
  local_28 = &DAT_1e5dd769e70;
  FUN_1e5dcc616f0(&DAT_1e5dd769e70,local_30);
  FUN_1e5dcc616e0(local_28,local_38);
  while( true ) {
    cVar1 = FUN_1e5dcc616d0(local_30,local_38[0]);
    if (cVar1 != '\0') break;
    local_20 = FUN_1e5dcc603c0(local_30);
    local_18 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,*(undefined1 *)(local_20 + 0x20));
    local_10 = DAT_1e5dd3ea158;
    uVar2 = FUN_1e5dcc0f3c0(local_20);
    (*local_10)(param_1,0xfffffffe,uVar2);
    FUN_1e5dcc616b0(local_30);
  }
  return 1;
}

