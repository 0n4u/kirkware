/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda8a220
 * RVA: 0xE8A220
 * Ghidra symbol: FUN_1e5dda8a220
 * Signature: undefined FUN_1e5dda8a220(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5dda8a32d */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda8a220(longlong param_1,undefined8 param_2)

{
  if (param_1 + -1 == 0) {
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
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd94d2b5(param_1 + -1,param_2);
  return;
}

