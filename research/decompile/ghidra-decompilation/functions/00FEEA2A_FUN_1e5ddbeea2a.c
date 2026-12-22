/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbeea2a
 * RVA: 0xFEEA2A
 * Ghidra symbol: FUN_1e5ddbeea2a
 * Signature: undefined FUN_1e5ddbeea2a(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x01e5ddbeeae0 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbeea2a(undefined8 param_1,char param_2,undefined8 param_3)

{
  undefined8 in_RAX;
  char *pcVar1;
  longlong unaff_RBP;
  
  pcVar1 = (char *)CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + '$');
  *pcVar1 = *pcVar1 + (char)param_3;
  *(char *)(unaff_RBP + 0x41) = *(char *)(unaff_RBP + 0x41) + param_2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3,param_1);
  return;
}

