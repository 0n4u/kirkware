/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc9e8f8
 * RVA: 0x109E8F8
 * Ghidra symbol: FUN_1e5ddc9e8f8
 * Signature: undefined FUN_1e5ddc9e8f8(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000018 : 0x01e5ddc9e970 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc9e8f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 unaff_EBX;
  undefined8 unaff_retaddr;
  undefined8 uStack0000000000000030;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  uStack0000000000000030 = param_4;
  thunk_FUN_1e5dd97d586(unaff_EBX,param_2,param_3,unaff_retaddr);
  return;
}

