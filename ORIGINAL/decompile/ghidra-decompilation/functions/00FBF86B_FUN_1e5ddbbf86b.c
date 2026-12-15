/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbbf86b
 * RVA: 0xFBF86B
 * Ghidra symbol: FUN_1e5ddbbf86b
 * Signature: undefined FUN_1e5ddbbf86b(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: RCX : 0x01e5ddbbf99b */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbbf86b(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  byte *in_RAX;
  
  in_RAX[-0x3b] = in_RAX[-0x3b] + (char)((ulonglong)param_1 >> 8);
  *in_RAX = *in_RAX | (byte)in_RAX;
  *in_RAX = *in_RAX + (byte)in_RAX;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9a3586(param_1,param_2,param_3);
  return;
}

