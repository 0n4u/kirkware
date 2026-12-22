/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6e90c
 * RVA: 0x106E90C
 * Ghidra symbol: FUN_1e5ddc6e90c
 * Signature: undefined FUN_1e5ddc6e90c(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5ddc6ea19 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc6e90c(char param_1,undefined8 param_2)

{
  char *in_RAX;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  in_RAX[-0x77] = in_RAX[-0x77] + param_1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(unaff_retaddr,param_2);
  return;
}

