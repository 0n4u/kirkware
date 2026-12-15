/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcceda10
 * RVA: 0xEDA10
 * Ghidra symbol: FUN_1e5dcceda10
 * Signature: undefined FUN_1e5dcceda10(void)
 */

undefined8 FUN_1e5dcceda10(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar1 = FUN_1e5dcc0ca20(local_50,"socket");
  uVar1 = FUN_1e5dcc580a0(param_1,1,uVar1);
  uVar1 = FUN_1e5dcce8610(uVar1,local_30);
  FUN_1e5dcc55850(param_1,uVar1);
  return 1;
}

