/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc94b93
 * RVA: 0x1094B93
 * Ghidra symbol: FUN_1e5ddc94b93
 * Signature: undefined FUN_1e5ddc94b93(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000008 : 0x01e5ddc94c45 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc94b93(char param_1,undefined8 param_2,undefined8 param_3)

{
  char *in_RAX;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  in_RAX[-0x77] = in_RAX[-0x77] + param_1;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9a5586(param_1,param_2,param_3);
  return;
}

