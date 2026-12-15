/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81a9d7
 * RVA: 0xC1A9D7
 * Ghidra symbol: FUN_1e5dd81a9d7
 * Signature: undefined FUN_1e5dd81a9d7(void)
 */

void FUN_1e5dd81a9d7(void)

{
  undefined8 *unaff_retaddr;
  
  LOCK();
  UNLOCK();
  unaff_retaddr[1] = unaff_retaddr[2];
  *unaff_retaddr = unaff_retaddr[1];
  FUN_1e5dd81ad86(*unaff_retaddr);
  return;
}

