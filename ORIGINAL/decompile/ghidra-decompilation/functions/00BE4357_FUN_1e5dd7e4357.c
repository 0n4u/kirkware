/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e4357
 * RVA: 0xBE4357
 * Ghidra symbol: FUN_1e5dd7e4357
 * Signature: undefined FUN_1e5dd7e4357(void)
 */

void FUN_1e5dd7e4357(void)

{
  undefined8 *unaff_R15;
  
  LOCK();
  UNLOCK();
  *unaff_R15 = unaff_R15[1];
  unaff_R15[-1] = *unaff_R15;
  FUN_1e5dd7e4319();
  return;
}

