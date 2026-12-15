/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f1d56
 * RVA: 0xBF1D56
 * Ghidra symbol: FUN_1e5dd7f1d56
 * Signature: undefined FUN_1e5dd7f1d56(void)
 */

void FUN_1e5dd7f1d56(void)

{
  undefined8 *in_R11;
  
  LOCK();
  UNLOCK();
  in_R11[-1] = *in_R11;
  in_R11[-2] = in_R11[-1];
  FUN_1e5dd7f1aa1(in_R11[-2]);
  return;
}

