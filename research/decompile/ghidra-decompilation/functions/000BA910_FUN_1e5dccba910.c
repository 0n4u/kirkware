/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccba910
 * RVA: 0xBA910
 * Ghidra symbol: FUN_1e5dccba910
 * Signature: undefined FUN_1e5dccba910(void)
 */

undefined8 FUN_1e5dccba910(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_30 [48];
  
  lVar1 = FUN_1e5dccba5d0(param_1,1);
  lVar1 = *(longlong *)(lVar1 + 0x18);
  uVar2 = FUN_1e5dcc52d50(local_30,param_1,2);
  uVar2 = FUN_1e5dcc0f3c0(uVar2);
  FUN_1e5dcc159c0(lVar1 + 0x20,uVar2);
  thunk_FUN_1e5dcc10ce0(local_30);
  return 0;
}

