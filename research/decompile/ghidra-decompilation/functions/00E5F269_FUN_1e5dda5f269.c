/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5f269
 * RVA: 0xE5F269
 * Ghidra symbol: FUN_1e5dda5f269
 * Signature: undefined FUN_1e5dda5f269(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5dda5f2c5 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda5f269(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6a);
  (*pcVar1)();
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
  thunk_FUN_1e5dd97d586(param_1,param_2);
  return;
}

