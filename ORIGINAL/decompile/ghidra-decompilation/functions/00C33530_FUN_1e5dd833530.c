/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd833530
 * RVA: 0xC33530
 * Ghidra symbol: FUN_1e5dd833530
 * Signature: undefined FUN_1e5dd833530(void)
 */

void FUN_1e5dd833530(void)

{
  undefined8 *unaff_RBX;
  
  LOCK();
  UNLOCK();
  *unaff_RBX = unaff_RBX[1];
  unaff_RBX[-1] = *unaff_RBX;
  FUN_1e5dd833634();
  return;
}

