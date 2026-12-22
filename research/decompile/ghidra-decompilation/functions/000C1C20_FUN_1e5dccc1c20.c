/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc1c20
 * RVA: 0xC1C20
 * Ghidra symbol: FUN_1e5dccc1c20
 * Signature: undefined FUN_1e5dccc1c20(void)
 */

undefined4 FUN_1e5dccc1c20(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 local_1a8 [424];
  
  (*DAT_1e5dd3ea278)(param_1,1,5);
  FUN_1e5dccbe960(local_1a8,param_1,1);
  uVar1 = FUN_1e5dcd97620();
  FUN_1e5dcccf500(uVar1,local_1a8);
  FUN_1e5dcda19e0();
  FUN_1e5dccc1570(local_1a8);
  return 0;
}

