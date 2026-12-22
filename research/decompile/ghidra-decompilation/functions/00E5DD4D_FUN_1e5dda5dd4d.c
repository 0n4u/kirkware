/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5dd4d
 * RVA: 0xE5DD4D
 * Ghidra symbol: FUN_1e5dda5dd4d
 * Signature: undefined FUN_1e5dda5dd4d(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5dda5dea6 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda5dd4d(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 unaff_RBX;
  bool in_ZF;
  
  if (!in_ZF) {
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    thunk_FUN_1e5dd99b586(0x599ec157,param_2 - (char)((ulonglong)unaff_RBX >> 8),param_3,param_4);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

