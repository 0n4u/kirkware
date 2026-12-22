/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda34859
 * RVA: 0xE34859
 * Ghidra symbol: FUN_1e5dda34859
 * Signature: undefined FUN_1e5dda34859(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda34859(void)

{
  int *in_RAX;
  int unaff_EDI;
  
  *in_RAX = *in_RAX + unaff_EDI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

