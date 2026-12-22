/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae6521
 * RVA: 0xEE6521
 * Ghidra symbol: FUN_1e5ddae6521
 * Signature: undefined FUN_1e5ddae6521(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: r0x9c9dca3e : 0x01e5ddae6619 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1e5ddae6521(undefined8 param_1,longlong param_2)

{
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  undefined8 in_R11;
  undefined2 in_FPUStatusWord;
  
  *(undefined2 *)(param_2 * 8 + 0x5a0925c5) = in_FPUStatusWord;
  _DAT_9c9dca46 = in_RAX | 0x2b;
  _DAT_9c9dca66 = 0x3b;
  _DAT_9c9dca36 = 0xef0409;
  LOCK();
  UNLOCK();
  _DAT_9c9dca5e = _DAT_9c9dca6e;
  LOCK();
  UNLOCK();
  _DAT_9c9dca6e = 0xef0409;
  _DAT_9c9dca56 = 0x32e0b0;
  _DAT_9c9dca3e = unaff_RBX;
  _DAT_9c9dca4e = in_R11;
  thunk_FUN_1e5dd99d586();
  return;
}

