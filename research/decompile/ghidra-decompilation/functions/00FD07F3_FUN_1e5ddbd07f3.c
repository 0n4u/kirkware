/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd07f3
 * RVA: 0xFD07F3
 * Ghidra symbol: FUN_1e5ddbd07f3
 * Signature: undefined FUN_1e5ddbd07f3(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbd07f3(void)

{
  longlong unaff_RDI;
  bool in_SF;
  
  if (!in_SF) {
    *(char *)(unaff_RDI + 0x4f) = *(char *)(unaff_RDI + 0x4f) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

