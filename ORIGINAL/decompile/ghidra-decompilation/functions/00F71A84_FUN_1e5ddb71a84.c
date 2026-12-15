/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb71a84
 * RVA: 0xF71A84
 * Ghidra symbol: FUN_1e5ddb71a84
 * Signature: undefined FUN_1e5ddb71a84(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5ddb71b4b */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb71a84(undefined8 param_1,undefined8 param_2)

{
  bool in_OF;
  
  if (in_OF) {
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    thunk_FUN_1e5dd995586(param_1,param_2);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

