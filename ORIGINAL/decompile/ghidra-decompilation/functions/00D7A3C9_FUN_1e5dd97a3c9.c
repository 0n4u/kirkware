/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97a3c9
 * RVA: 0xD7A3C9
 * Ghidra symbol: FUN_1e5dd97a3c9
 * Signature: undefined FUN_1e5dd97a3c9(void)
 */

void FUN_1e5dd97a3c9(void)

{
  undefined8 *unaff_retaddr;
  
  LOCK();
  UNLOCK();
  unaff_retaddr[1] = unaff_retaddr[2];
  *unaff_retaddr = unaff_retaddr[1];
  FUN_1e5dd97a29d();
  return;
}

