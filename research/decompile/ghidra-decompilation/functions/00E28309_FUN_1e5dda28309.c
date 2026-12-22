/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda28309
 * RVA: 0xE28309
 * Ghidra symbol: FUN_1e5dda28309
 * Signature: undefined FUN_1e5dda28309(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda28309(void)

{
  char unaff_BL;
  longlong unaff_RBP;
  
  *(char *)(unaff_RBP + -0x47c2c18a) = *(char *)(unaff_RBP + -0x47c2c18a) + unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

