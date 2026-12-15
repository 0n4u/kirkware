/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc974db
 * RVA: 0x10974DB
 * Ghidra symbol: FUN_1e5ddc974db
 * Signature: undefined FUN_1e5ddc974db(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc974db(void)

{
  longlong unaff_RBP;
  float10 in_ST0;
  
  *(double *)(unaff_RBP + -0xf) = (double)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

