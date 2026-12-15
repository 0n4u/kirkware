/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcf059f
 * RVA: 0x10F059F
 * Ghidra symbol: FUN_1e5ddcf059f
 * Signature: undefined FUN_1e5ddcf059f(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000008 : 0x01e5ddcf062c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddcf059f(undefined8 param_1,undefined8 param_2)

{
  byte *in_RAX;
  
  *in_RAX = *in_RAX | (byte)in_RAX;
  *in_RAX = *in_RAX + (byte)in_RAX;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9a5586(param_1,param_2);
  return;
}

