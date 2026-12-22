/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6aa35
 * RVA: 0x106AA35
 * Ghidra symbol: FUN_1e5ddc6aa35
 * Signature: undefined FUN_1e5ddc6aa35(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5ddc6ab33 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc6aa35(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte in_AL;
  
  *(byte *)(param_1 + 0x5b) = *(byte *)(param_1 + 0x5b) | in_AL;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3,param_4);
  return;
}

