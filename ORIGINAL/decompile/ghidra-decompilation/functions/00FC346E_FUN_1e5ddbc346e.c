/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc346e
 * RVA: 0xFC346E
 * Ghidra symbol: FUN_1e5ddbc346e
 * Signature: undefined FUN_1e5ddbc346e(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x01e5ddbc34fb */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbc346e(char param_1)

{
  int *in_RAX;
  
  *in_RAX = *in_RAX + (int)in_RAX;
  *(char *)in_RAX = (char)*in_RAX + (char)in_RAX;
  *(char *)((longlong)in_RAX + -0x77) = *(char *)((longlong)in_RAX + -0x77) + param_1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,&stack0x00000000);
  return;
}

