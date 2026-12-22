/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb32424
 * RVA: 0xF32424
 * Ghidra symbol: FUN_1e5ddb32424
 * Signature: undefined FUN_1e5ddb32424(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5ddb32470 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb32424(char param_1,undefined8 param_2)

{
  char *pcVar1;
  char *in_RAX;
  longlong unaff_RDI;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  pcVar1 = (char *)(unaff_RDI + 4 + (longlong)in_RAX * 4);
  *pcVar1 = *pcVar1 + param_1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd995586(param_1,param_2);
  return;
}

