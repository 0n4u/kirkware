/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda79782
 * RVA: 0xE79782
 * Ghidra symbol: FUN_1e5dda79782
 * Signature: undefined FUN_1e5dda79782(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda79782(longlong param_1)

{
  bool in_PF;
  longlong unaff_retaddr;
  
  if (!in_PF) {
    *(byte *)(param_1 + -0x61a0e1e0) = *(byte *)(param_1 + -0x61a0e1e0) ^ (byte)param_1;
    *(uint *)(unaff_retaddr + 0x6fc16ad2) = *(uint *)(unaff_retaddr + 0x6fc16ad2) | 0x79229524;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_1e5dda79825();
  return;
}

