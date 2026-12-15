/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd811a90
 * RVA: 0xC11A90
 * Ghidra symbol: FUN_1e5dd811a90
 * Signature: undefined FUN_1e5dd811a90(void)
 */

void FUN_1e5dd811a90(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *unaff_RSI;
  
  unaff_RSI[-1] = *unaff_RSI;
  uVar1 = unaff_RSI[-1];
  unaff_RSI[-1] = 0x5f9eb11d;
  unaff_RSI[-1] = param_2;
  FUN_1e5dd811a76(uVar1,unaff_RSI + 1);
  return;
}

