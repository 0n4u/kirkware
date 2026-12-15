/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd952b48
 * RVA: 0xD52B48
 * Ghidra symbol: FUN_1e5dd952b48
 * Signature: undefined FUN_1e5dd952b48(void)
 */

void FUN_1e5dd952b48(void)

{
  ulonglong in_R10;
  int *piVar1;
  
  piVar1 = (int *)((in_R10 ^ 0x7eeef83b) + 0xcd);
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  FUN_1e5dd953562();
  return;
}

