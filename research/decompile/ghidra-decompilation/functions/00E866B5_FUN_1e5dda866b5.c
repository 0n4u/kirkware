/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda866b5
 * RVA: 0xE866B5
 * Ghidra symbol: FUN_1e5dda866b5
 * Signature: undefined FUN_1e5dda866b5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda866b5(void)

{
  char *in_RAX;
  
  *in_RAX = *in_RAX + -0x10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

