/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9cbf0
 * RVA: 0x9CBF0
 * Ghidra symbol: FUN_1e5dcc9cbf0
 * Signature: undefined FUN_1e5dcc9cbf0(void)
 */

undefined8 FUN_1e5dcc9cbf0(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar1 = FUN_1e5dcc5b0a0();
  uVar2 = FUN_1e5dcc52d50(local_50,param_1,1);
  FUN_1e5dcc55850(uVar1,uVar2);
  uVar2 = FUN_1e5dcc52d50(local_30,param_1,2);
  FUN_1e5dcc55850(uVar1,uVar2);
  FUN_1e5dcc98450(param_1);
  return 0;
}

