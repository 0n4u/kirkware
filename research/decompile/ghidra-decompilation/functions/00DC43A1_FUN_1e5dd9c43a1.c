/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9c43a1
 * RVA: 0xDC43A1
 * Ghidra symbol: FUN_1e5dd9c43a1
 * Signature: undefined FUN_1e5dd9c43a1(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9c43a1(void)

{
  int *unaff_RBX;
  float10 in_ST0;
  
  *unaff_RBX = (int)ROUND(in_ST0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

