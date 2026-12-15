/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc592a
 * RVA: 0xFC592A
 * Ghidra symbol: FUN_1e5ddbc592a
 * Signature: undefined FUN_1e5ddbc592a(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddbc5a57 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbc592a(undefined8 param_1,undefined4 param_2)

{
  bool in_PF;
  undefined8 unaff_retaddr;
  
  if (in_PF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,unaff_retaddr,param_2);
  return;
}

