/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6d511
 * RVA: 0xE6D511
 * Ghidra symbol: FUN_1e5dda6d511
 * Signature: undefined FUN_1e5dda6d511(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5dda6d652 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda6d511(byte param_1,longlong param_2)

{
  longlong unaff_RBX;
  bool in_CF;
  
  if (!in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_RBX + 0x692ccacb) = *(int *)(unaff_RBX + 0x692ccacb) >> 1;
  if ((char)(param_1 | *(byte *)(param_2 + -0x71cee405)) < '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9a3586();
  return;
}

