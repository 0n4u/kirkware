/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd58b7
 * RVA: 0xFD58B7
 * Ghidra symbol: FUN_1e5ddbd58b7
 * Signature: undefined FUN_1e5ddbd58b7(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddbd593d) overlaps instruction at (ram,0x01e5ddbd593c)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5ddbd5947 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbd58b7(undefined8 param_1)

{
  longlong in_RAX;
  
  *(char *)(in_RAX + 0x6e) = *(char *)(in_RAX + 0x6e) + (char)((ulonglong)param_1 >> 8);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd995586();
  return;
}

