/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd821791
 * RVA: 0xC21791
 * Ghidra symbol: FUN_1e5dd821791
 * Signature: undefined FUN_1e5dd821791(void)
 */

void FUN_1e5dd821791(undefined8 *param_1)

{
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *param_1 = param_1[1];
  param_1[-1] = *param_1;
  FUN_1e5dd821b7f(unaff_retaddr);
  return;
}

