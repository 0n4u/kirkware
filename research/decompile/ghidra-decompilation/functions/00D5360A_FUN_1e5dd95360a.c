/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95360a
 * RVA: 0xD5360A
 * Ghidra symbol: FUN_1e5dd95360a
 * Signature: undefined FUN_1e5dd95360a(void)
 */

void FUN_1e5dd95360a(void)

{
  undefined8 *unaff_R13;
  
  LOCK();
  UNLOCK();
  unaff_R13[1] = unaff_R13[2];
  *unaff_R13 = unaff_R13[1];
  FUN_1e5dd953519();
  return;
}

