/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6800c
 * RVA: 0xF6800C
 * Ghidra symbol: FUN_1e5ddb6800c
 * Signature: undefined FUN_1e5ddb6800c(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddb680db */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb6800c(longlong param_1)

{
  byte in_AL;
  longlong unaff_retaddr;
  
  *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) | in_AL;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd995586(param_1,unaff_retaddr + -0x6dfc6baa);
  return;
}

