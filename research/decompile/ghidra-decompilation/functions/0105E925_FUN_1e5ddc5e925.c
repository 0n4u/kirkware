/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc5e925
 * RVA: 0x105E925
 * Ghidra symbol: FUN_1e5ddc5e925
 * Signature: undefined FUN_1e5ddc5e925(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc5e94b) overlaps instruction at (ram,0x01e5ddc5e948)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000010 : 0x01e5ddc5e9af */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc5e925(undefined8 param_1)

{
  longlong in_RAX;
  char in_CF;
  bool in_ZF;
  
  if (!in_ZF) {
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    thunk_FUN_1e5dd97d586();
    return;
  }
  *(char *)(in_RAX + 0x4b) = *(char *)(in_RAX + 0x4b) + (char)((ulonglong)param_1 >> 8) + in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

