/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd1782
 * RVA: 0xFD1782
 * Ghidra symbol: FUN_1e5ddbd1782
 * Signature: undefined FUN_1e5ddbd1782(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbd1782(void)

{
  longlong unaff_RBP;
  
  *(int *)(unaff_RBP + -0x85c7533) = *(int *)(unaff_RBP + -0x85c7533) << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

