/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd953d6b
 * RVA: 0xD53D6B
 * Ghidra symbol: FUN_1e5dd953d6b
 * Signature: undefined FUN_1e5dd953d6b(void)
 */

void FUN_1e5dd953d6b(void)

{
  undefined8 *unaff_R13;
  undefined8 unaff_retaddr;
  
  *unaff_R13 = unaff_R13[1];
  unaff_R13[-1] = 0x5fff0968;
  unaff_R13[-1] = unaff_retaddr;
  LOCK();
  unaff_R13[-1] = unaff_R13 + 1;
  UNLOCK();
  FUN_1e5dd9538fc();
  return;
}

