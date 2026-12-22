/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcbff5c
 * RVA: 0x10BFF5C
 * Ghidra symbol: FUN_1e5ddcbff5c
 * Signature: undefined FUN_1e5ddcbff5c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcbff5c(void)

{
  undefined4 in_EAX;
  longlong unaff_RDI;
  
  *(undefined4 *)(unaff_RDI + 1) = in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

