/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7181d
 * RVA: 0x107181D
 * Ghidra symbol: FUN_1e5ddc7181d
 * Signature: undefined FUN_1e5ddc7181d(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddc71882 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc7181d(char param_1,undefined8 param_2)

{
  longlong in_RAX;
  char in_CF;
  
  *(char *)(in_RAX + -0x75) = *(char *)(in_RAX + -0x75) + param_1 + in_CF;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd999586(param_1,param_2);
  return;
}

