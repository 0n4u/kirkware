/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e7f0
 * RVA: 0xC6E7F0
 * Ghidra symbol: FUN_1e5dd86e7f0
 * Signature: undefined FUN_1e5dd86e7f0(void)
 */

void FUN_1e5dd86e7f0(undefined8 param_1,undefined8 param_2)

{
  undefined8 *unaff_RSI;
  
  LOCK();
  UNLOCK();
  *unaff_RSI = unaff_RSI[1];
  *unaff_RSI = param_2;
  FUN_1e5dd86e48a(param_1,unaff_RSI + 2);
  return;
}

