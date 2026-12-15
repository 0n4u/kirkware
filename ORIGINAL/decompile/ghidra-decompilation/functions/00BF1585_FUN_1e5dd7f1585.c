/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f1585
 * RVA: 0xBF1585
 * Ghidra symbol: FUN_1e5dd7f1585
 * Signature: undefined FUN_1e5dd7f1585(void)
 */

void FUN_1e5dd7f1585(ulonglong *param_1)

{
  longlong unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *param_1 = *(ulonglong *)(unaff_retaddr + -0x7f3f5309);
  *param_1 = *param_1 ^ 0x6ff7430e;
  param_1[-1] = *param_1;
  FUN_1e5dd7f175d(param_1[-1] ^ 0x6ff7430e);
  return;
}

