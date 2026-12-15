/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97a39b
 * RVA: 0xD7A39B
 * Ghidra symbol: FUN_1e5dd97a39b
 * Signature: undefined FUN_1e5dd97a39b(void)
 */

void FUN_1e5dd97a39b(void)

{
  ulonglong *in_R10;
  
  LOCK();
  UNLOCK();
  *in_R10 = (ulonglong)in_R10;
  *in_R10 = *in_R10 + 8;
  in_R10[-1] = *in_R10;
  *in_R10 = *(ulonglong *)(in_R10[-1] + 0x78);
  *in_R10 = *in_R10 ^ 0x5fba1828;
  FUN_1e5dd97a7fe();
  return;
}

