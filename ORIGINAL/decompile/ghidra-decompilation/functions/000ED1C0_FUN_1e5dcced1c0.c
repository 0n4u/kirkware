/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcced1c0
 * RVA: 0xED1C0
 * Ghidra symbol: FUN_1e5dcced1c0
 * Signature: undefined FUN_1e5dcced1c0(void)
 */

undefined8 FUN_1e5dcced1c0(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar1 = FUN_1e5dcc0ca20(local_30,"socket");
  uVar1 = FUN_1e5dcc580a0(param_1,1,uVar1);
  uVar2 = FUN_1e5dcc52d50(local_50,param_1,2);
  FUN_1e5dcce82c0(uVar1,uVar2);
  thunk_FUN_1e5dcc10ce0(local_50);
  return 0;
}

