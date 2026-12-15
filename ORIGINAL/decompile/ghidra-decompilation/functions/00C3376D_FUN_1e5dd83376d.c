/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd83376d
 * RVA: 0xC3376D
 * Ghidra symbol: FUN_1e5dd83376d
 * Signature: undefined FUN_1e5dd83376d(void)
 */

void FUN_1e5dd83376d(void)

{
  undefined8 in_R11;
  undefined8 *unaff_R13;
  
  LOCK();
  UNLOCK();
  unaff_R13[-1] = *unaff_R13;
  unaff_R13[-2] = unaff_R13[-1];
  unaff_R13[-2] = in_R11;
  FUN_1e5dd833370();
  return;
}

