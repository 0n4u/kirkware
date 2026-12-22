/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae213a
 * RVA: 0xEE213A
 * Ghidra symbol: FUN_1e5ddae213a
 * Signature: undefined FUN_1e5ddae213a(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5ddae224e */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddae213a(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte in_AL;
  
  if ((char)(in_AL | 0x5c) < '\0') {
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
  thunk_FUN_1e5dd995586(param_1,param_2,param_3,param_4);
  return;
}

