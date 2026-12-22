/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda8ae30
 * RVA: 0xE8AE30
 * Ghidra symbol: FUN_1e5dda8ae30
 * Signature: undefined FUN_1e5dda8ae30(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5dda8aec6 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda8ae30(int param_1,longlong param_2)

{
  byte in_CF;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd997586(param_1 + *(int *)(param_2 + -0x76b3c285) + (uint)in_CF,param_2);
  return;
}

