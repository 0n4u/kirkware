/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd974bbe
 * RVA: 0xD74BBE
 * Ghidra symbol: FUN_1e5dd974bbe
 * Signature: undefined FUN_1e5dd974bbe(void)
 */

void FUN_1e5dd974bbe(void)

{
  undefined8 *unaff_RBP;
  
  LOCK();
  UNLOCK();
  unaff_RBP[-1] = *unaff_RBP;
  unaff_RBP[-2] = unaff_RBP[-1];
  FUN_1e5dd975269();
  return;
}

