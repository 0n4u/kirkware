/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccecf30
 * RVA: 0xECF30
 * Ghidra symbol: FUN_1e5dccecf30
 * Signature: undefined FUN_1e5dccecf30(void)
 */

undefined8 FUN_1e5dccecf30(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 local_30 [48];
  
  uVar1 = FUN_1e5dcc0ca20(local_30,"socket");
  uVar1 = FUN_1e5dcc580a0(param_1,1,uVar1);
  FUN_1e5dcce8100(uVar1,0xf);
  return 0;
}

