/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd833784
 * RVA: 0xC33784
 * Ghidra symbol: FUN_1e5dd833784
 * Signature: undefined FUN_1e5dd833784(void)
 */

void FUN_1e5dd833784(void)

{
  longlong in_RAX;
  
  if ((POPCOUNT(in_RAX + 0x75f709b6U & 0xff) & 1U) == 0) {
    FUN_1e5dd833605();
    return;
  }
  LOCK();
  UNLOCK();
  return;
}

