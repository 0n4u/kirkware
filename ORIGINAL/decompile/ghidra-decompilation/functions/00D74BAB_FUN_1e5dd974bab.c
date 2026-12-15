/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd974bab
 * RVA: 0xD74BAB
 * Ghidra symbol: FUN_1e5dd974bab
 * Signature: undefined FUN_1e5dd974bab(void)
 */

void FUN_1e5dd974bab(void)

{
  undefined8 *in_R10;
  
  LOCK();
  UNLOCK();
  in_R10[-1] = *in_R10;
  in_R10[-2] = in_R10[-1];
  FUN_1e5dd975157();
  return;
}

