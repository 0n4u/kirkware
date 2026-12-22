/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd94fc1f
 * RVA: 0xD4FC1F
 * Ghidra symbol: FUN_1e5dd94fc1f
 * Signature: undefined FUN_1e5dd94fc1f(void)
 */

void FUN_1e5dd94fc1f(void)

{
  undefined8 *in_R9;
  
  LOCK();
  UNLOCK();
  *in_R9 = in_R9[1];
  in_R9[-1] = *in_R9;
  FUN_1e5dd94fd5f();
  return;
}

