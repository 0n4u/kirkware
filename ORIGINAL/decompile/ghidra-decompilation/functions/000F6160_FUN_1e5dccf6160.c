/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf6160
 * RVA: 0xF6160
 * Ghidra symbol: FUN_1e5dccf6160
 * Signature: undefined FUN_1e5dccf6160(void)
 */

undefined8 FUN_1e5dccf6160(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_30 [48];
  
  uVar1 = FUN_1e5dcc0ca20(local_30,"serve");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  (*DAT_1e5dd3ea598)(param_1,*(undefined1 *)(lVar2 + 0xb8));
  return 1;
}

