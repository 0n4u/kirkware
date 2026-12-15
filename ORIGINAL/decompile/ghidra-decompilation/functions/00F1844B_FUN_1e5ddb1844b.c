/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb1844b
 * RVA: 0xF1844B
 * Ghidra symbol: FUN_1e5ddb1844b
 * Signature: undefined FUN_1e5ddb1844b(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000008 : 0x01e5ddb18557 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb1844b(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  char in_ZF;
  
  if (param_1 + -1 == 0 || in_ZF == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd995586(param_1 + -1,param_2,param_3);
  return;
}

