/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab0059
 * RVA: 0xEB0059
 * Ghidra symbol: FUN_1e5ddab0059
 * Signature: undefined FUN_1e5ddab0059(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddab0059(void)

{
  int in_EAX;
  int *unaff_RDI;
  
  *unaff_RDI = *unaff_RDI - (in_EAX + 0x3691afa);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

