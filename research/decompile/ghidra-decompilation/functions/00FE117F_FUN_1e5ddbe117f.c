/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe117f
 * RVA: 0xFE117F
 * Ghidra symbol: FUN_1e5ddbe117f
 * Signature: undefined FUN_1e5ddbe117f(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddbe11bd */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbe117f(char param_1)

{
  longlong in_RAX;
  char in_CF;
  
  *(char *)(in_RAX + -0x75) = *(char *)(in_RAX + -0x75) + param_1 + in_CF;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586();
  return;
}

