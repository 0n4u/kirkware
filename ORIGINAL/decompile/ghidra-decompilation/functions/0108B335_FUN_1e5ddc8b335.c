/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8b335
 * RVA: 0x108B335
 * Ghidra symbol: FUN_1e5ddc8b335
 * Signature: undefined FUN_1e5ddc8b335(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc8b335(void)

{
  longlong unaff_RBX;
  uint unaff_ESP;
  
  *(uint *)(unaff_RBX + -0x1f) = *(uint *)(unaff_RBX + -0x1f) ^ unaff_ESP;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

