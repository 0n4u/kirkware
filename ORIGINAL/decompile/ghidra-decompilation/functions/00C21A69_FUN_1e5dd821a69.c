/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd821a69
 * RVA: 0xC21A69
 * Ghidra symbol: FUN_1e5dd821a69
 * Signature: undefined FUN_1e5dd821a69(void)
 */

void FUN_1e5dd821a69(undefined8 param_1,longlong param_2)

{
  undefined8 unaff_R15;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(param_2 + 8) = unaff_R15;
  FUN_1e5dd821c5f(param_1,*(undefined8 *)(param_2 + 0x10));
  return;
}

