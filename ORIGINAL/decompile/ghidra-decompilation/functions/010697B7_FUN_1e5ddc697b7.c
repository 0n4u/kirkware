/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc697b7
 * RVA: 0x10697B7
 * Ghidra symbol: FUN_1e5ddc697b7
 * Signature: undefined FUN_1e5ddc697b7(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffa16 : 0x01e5ddc6982f */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc697b7(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *in_RAX;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3,param_4);
  return;
}

