/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2edff
 * RVA: 0xF2EDFF
 * Ghidra symbol: FUN_1e5ddb2edff
 * Signature: undefined FUN_1e5ddb2edff(void)
 */

void FUN_1e5ddb2edff(void)

{
  code *pcVar1;
  uint in_EAX;
  char in_CF;
  
  LOCK();
  *(char *)(ulonglong)in_EAX = (*(char *)(ulonglong)in_EAX + '\x17') - in_CF;
  UNLOCK();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

