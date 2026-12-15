/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9533f8
 * RVA: 0xD533F8
 * Ghidra symbol: FUN_1e5dd9533f8
 * Signature: undefined FUN_1e5dd9533f8(void)
 */

void FUN_1e5dd9533f8(void)

{
  undefined8 *unaff_RDI;
  
  LOCK();
  UNLOCK();
  unaff_RDI[-1] = *unaff_RDI;
  unaff_RDI[-2] = unaff_RDI[-1];
  *unaff_RDI = unaff_RDI[1];
  unaff_RDI[-1] = *unaff_RDI;
  FUN_1e5dd9535b8();
  return;
}

