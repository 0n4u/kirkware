/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6b685
 * RVA: 0xE6B685
 * Ghidra symbol: FUN_1e5dda6b685
 * Signature: undefined FUN_1e5dda6b685(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda6b685(void)

{
  char *unaff_RBX;
  
  *unaff_RBX = *unaff_RBX + '\x01';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

