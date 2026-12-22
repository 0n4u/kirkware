/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc83d16
 * RVA: 0x1083D16
 * Ghidra symbol: FUN_1e5ddc83d16
 * Signature: undefined FUN_1e5ddc83d16(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc83d16(longlong param_1)

{
  byte in_AL;
  
  *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 0x57) | in_AL;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586();
  return;
}

