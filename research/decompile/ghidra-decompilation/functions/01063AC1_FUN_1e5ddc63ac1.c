/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc63ac1
 * RVA: 0x1063AC1
 * Ghidra symbol: FUN_1e5ddc63ac1
 * Signature: undefined FUN_1e5ddc63ac1(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc63b06) overlaps instruction at (ram,0x01e5ddc63b03)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5ddc63bf5 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc63ac1(undefined8 param_1,undefined8 param_2)

{
  ulonglong in_RAX;
  byte *pbVar1;
  
  pbVar1 = (byte *)(in_RAX | 0xef);
  *pbVar1 = *pbVar1 | (byte)pbVar1;
  *pbVar1 = *pbVar1 + (byte)pbVar1;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2);
  return;
}

