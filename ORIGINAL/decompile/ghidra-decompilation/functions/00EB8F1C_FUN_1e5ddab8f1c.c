/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab8f1c
 * RVA: 0xEB8F1C
 * Ghidra symbol: FUN_1e5ddab8f1c
 * Signature: undefined FUN_1e5ddab8f1c(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddab8f8b */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddab8f1c(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  in((short)param_2);
  *(byte *)(param_2 + -0x71) = *(byte *)(param_2 + -0x71) | (byte)param_2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd999586(param_1,param_2,param_3);
  return;
}

