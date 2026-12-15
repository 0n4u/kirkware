/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc73b6f
 * RVA: 0x1073B6F
 * Ghidra symbol: FUN_1e5ddc73b6f
 * Signature: undefined FUN_1e5ddc73b6f(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5ddc73bc7 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc73b6f(longlong param_1,undefined8 param_2)

{
  char *pcVar1;
  char *in_RAX;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  pcVar1 = (char *)(param_1 * 5 + 0x44);
  *pcVar1 = *pcVar1 + (char)param_1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9a3586(param_1,param_2,unaff_retaddr);
  return;
}

