/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e52a
 * RVA: 0xC6E52A
 * Ghidra symbol: FUN_1e5dd86e52a
 * Signature: undefined FUN_1e5dd86e52a(void)
 */

void FUN_1e5dd86e52a(undefined8 param_1,undefined8 param_2)

{
  undefined8 uStackX_8;
  undefined8 uStackX_10;
  
  LOCK();
  *(int *)(uStackX_8 + 0x66bb0109) = *(int *)(uStackX_8 + 0x66bb0109) + -1;
  UNLOCK();
  FUN_1e5dd86e865(param_1,param_2,uStackX_10);
  return;
}

