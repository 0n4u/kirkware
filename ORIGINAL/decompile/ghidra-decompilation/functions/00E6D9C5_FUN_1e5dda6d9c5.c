/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6d9c5
 * RVA: 0xE6D9C5
 * Ghidra symbol: FUN_1e5dda6d9c5
 * Signature: undefined FUN_1e5dda6d9c5(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dda6d9c9) */

void FUN_1e5dda6d9c5(void)

{
  longlong unaff_RDI;
  char in_CF;
  bool in_PF;
  
  if (!in_PF) {
    *(char *)(unaff_RDI + 0x5f1995d6) = *(char *)(unaff_RDI + 0x5f1995d6) + -0x2d + in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

