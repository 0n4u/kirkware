/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc75e6a
 * RVA: 0x1075E6A
 * Ghidra symbol: FUN_1e5ddc75e6a
 * Signature: undefined FUN_1e5ddc75e6a(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc75e6b) overlaps instruction at (ram,0x01e5ddc75e6a)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5ddc75efb */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc75e6a(byte param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong in_RAX;
  
  *(byte *)(in_RAX + -0x39) = *(byte *)(in_RAX + -0x39) | param_1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd999586(param_1,param_2,param_3,param_4);
  return;
}

