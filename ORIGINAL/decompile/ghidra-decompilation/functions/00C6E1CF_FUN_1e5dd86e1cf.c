/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e1cf
 * RVA: 0xC6E1CF
 * Ghidra symbol: FUN_1e5dd86e1cf
 * Signature: undefined FUN_1e5dd86e1cf(void)
 */

void FUN_1e5dd86e1cf(void)

{
  ulonglong unaff_RDI;
  
  LOCK();
  UNLOCK();
  if ((longlong)((unaff_RDI & 0x7effc22e) - 1) < 0) {
    FUN_1e5dd86e38d();
    return;
  }
  FUN_1e5dd86df2d();
  return;
}

