/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8b7bc
 * RVA: 0x108B7BC
 * Ghidra symbol: FUN_1e5ddc8b7bc
 * Signature: undefined FUN_1e5ddc8b7bc(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5ddc8b803 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc8b7bc(undefined8 param_1,undefined8 param_2)

{
  undefined4 *unaff_RSI;
  
  out(*unaff_RSI,(short)param_2);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9a3586(param_1,param_2);
  return;
}

