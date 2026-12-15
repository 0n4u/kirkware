/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7c68b
 * RVA: 0xE7C68B
 * Ghidra symbol: FUN_1e5dda7c68b
 * Signature: undefined FUN_1e5dda7c68b(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5dda7c707 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda7c68b(undefined8 param_1,undefined8 param_2)

{
  longlong in_RAX;
  undefined8 uStackX_8;
  
  *(byte *)(in_RAX + 0x66) = *(byte *)(in_RAX + 0x66) | (byte)((ulonglong)param_1 >> 8);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd94d2b5(uStackX_8,param_2);
  return;
}

