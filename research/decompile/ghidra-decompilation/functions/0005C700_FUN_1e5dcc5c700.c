/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5c700
 * RVA: 0x5C700
 * Ghidra symbol: FUN_1e5dcc5c700
 * Signature: undefined FUN_1e5dcc5c700(void)
 */

undefined8 FUN_1e5dcc5c700(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_1e5dcc53020(param_1,2);
    uVar2 = FUN_1e5dcc582c0(param_1,lVar1,2,0);
  }
  return uVar2;
}

