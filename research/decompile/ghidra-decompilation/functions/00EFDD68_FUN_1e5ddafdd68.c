/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddafdd68
 * RVA: 0xEFDD68
 * Ghidra symbol: FUN_1e5ddafdd68
 * Signature: undefined FUN_1e5ddafdd68(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddafde42 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddafdd68(undefined8 param_1)

{
  char *in_RAX;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd99d586(param_1);
  return;
}

