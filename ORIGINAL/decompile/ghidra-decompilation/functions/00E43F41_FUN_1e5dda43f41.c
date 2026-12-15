/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda43f41
 * RVA: 0xE43F41
 * Ghidra symbol: FUN_1e5dda43f41
 * Signature: undefined FUN_1e5dda43f41(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda43f41(undefined8 param_1)

{
  char *in_RAX;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd99b586(param_1);
  return;
}

