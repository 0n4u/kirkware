/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc68ed7
 * RVA: 0x1068ED7
 * Ghidra symbol: FUN_1e5ddc68ed7
 * Signature: undefined FUN_1e5ddc68ed7(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddc68f53 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc68ed7(undefined8 param_1)

{
  undefined8 unaff_RBX;
  
  DAT_1e5670eda96 = DAT_1e5670eda96 + (char)((ulonglong)unaff_RBX >> 8);
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,&stack0x00000000);
  return;
}

