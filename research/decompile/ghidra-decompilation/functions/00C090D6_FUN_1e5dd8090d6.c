/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8090d6
 * RVA: 0xC090D6
 * Ghidra symbol: FUN_1e5dd8090d6
 * Signature: undefined FUN_1e5dd8090d6(void)
 */

void FUN_1e5dd8090d6(undefined8 param_1,undefined8 param_2)

{
  longlong unaff_R12;
  undefined8 unaff_retaddr;
  
  LOCK();
  *(int *)(unaff_R12 + 0xcd) = *(int *)(unaff_R12 + 0xcd) + -1;
  UNLOCK();
  FUN_1e5dd809556(param_1,param_2,unaff_retaddr);
  return;
}

