/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda710ac
 * RVA: 0xE710AC
 * Ghidra symbol: FUN_1e5dda710ac
 * Signature: undefined FUN_1e5dda710ac(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda710ac(void)

{
  longlong unaff_RBP;
  
  *(int *)(unaff_RBP + 0x43) = *(int *)(unaff_RBP + 0x43) + 0x56;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

