/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc72016
 * RVA: 0x1072016
 * Ghidra symbol: FUN_1e5ddc72016
 * Signature: undefined FUN_1e5ddc72016(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5ddc7206e */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc72016(longlong param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  undefined4 *unaff_RDI;
  
  *unaff_RDI = in_EAX;
  out(param_2,in_EAX);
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
  thunk_FUN_1e5dd97d586(*(int *)(param_1 * 5 + 0x2c) * 0x24);
  return;
}

