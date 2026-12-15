/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7dd55
 * RVA: 0xE7DD55
 * Ghidra symbol: FUN_1e5dda7dd55
 * Signature: undefined FUN_1e5dda7dd55(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda7ddbd) overlaps instruction at (ram,0x01e5dda7ddbc)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5dda7de2d */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda7dd55(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 in_EAX;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd94d2b5(in_EAX,param_2,param_3,unaff_retaddr);
  return;
}

