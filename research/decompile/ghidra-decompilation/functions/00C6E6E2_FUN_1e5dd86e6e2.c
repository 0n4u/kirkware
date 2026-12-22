/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e6e2
 * RVA: 0xC6E6E2
 * Ghidra symbol: FUN_1e5dd86e6e2
 * Signature: undefined FUN_1e5dd86e6e2(void)
 */

void FUN_1e5dd86e6e2(void)

{
  ulonglong in_R11;
  ulonglong *unaff_R13;
  
  LOCK();
  UNLOCK();
  *unaff_R13 = unaff_R13[1];
  *unaff_R13 = in_R11;
  *unaff_R13 = *unaff_R13 ^ (ulonglong)(unaff_R13 + 2) ^ *unaff_R13;
  FUN_1e5dd86df58();
  return;
}

