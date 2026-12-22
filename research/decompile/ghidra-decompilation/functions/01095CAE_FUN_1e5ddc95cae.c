/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc95cae
 * RVA: 0x1095CAE
 * Ghidra symbol: FUN_1e5ddc95cae
 * Signature: undefined FUN_1e5ddc95cae(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5ddc95d80 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc95cae(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  char *in_RAX;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  *(char *)(param_2 + -0x71) = *(char *)(param_2 + -0x71) + (char)param_2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd999586(param_1,param_2,param_3);
  return;
}

