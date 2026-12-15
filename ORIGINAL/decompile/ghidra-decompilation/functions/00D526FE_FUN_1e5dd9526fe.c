/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9526fe
 * RVA: 0xD526FE
 * Ghidra symbol: FUN_1e5dd9526fe
 * Signature: undefined FUN_1e5dd9526fe(void)
 */

void FUN_1e5dd9526fe(void)

{
  undefined8 *unaff_R13;
  
  LOCK();
  UNLOCK();
  unaff_R13[-1] = *unaff_R13;
  unaff_R13[-2] = unaff_R13[-1];
  *unaff_R13 = unaff_R13[1];
  FUN_1e5dd9521ab();
  return;
}

