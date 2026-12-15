/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae6e88
 * RVA: 0xEE6E88
 * Ghidra symbol: FUN_1e5ddae6e88
 * Signature: undefined FUN_1e5ddae6e88(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5ddae6fe3 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddae6e88(undefined8 param_1,undefined2 param_2,undefined8 param_3)

{
  byte in_AL;
  bool in_OF;
  
  if (!in_OF) {
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    thunk_FUN_1e5dd97b586(param_1,param_2,param_3);
    return;
  }
  out(param_2,in_AL);
  if ((POPCOUNT(in_AL | 0xde) & 1U) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

