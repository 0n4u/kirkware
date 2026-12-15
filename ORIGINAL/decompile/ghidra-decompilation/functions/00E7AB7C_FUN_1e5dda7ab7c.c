/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7ab7c
 * RVA: 0xE7AB7C
 * Ghidra symbol: FUN_1e5dda7ab7c
 * Signature: undefined FUN_1e5dda7ab7c(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5dda7ac6a */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda7ab7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *in_RAX;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd99b586(param_1,param_2,unaff_retaddr,param_4);
  return;
}

