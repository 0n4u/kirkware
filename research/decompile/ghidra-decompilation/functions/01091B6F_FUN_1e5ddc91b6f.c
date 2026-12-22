/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc91b6f
 * RVA: 0x1091B6F
 * Ghidra symbol: FUN_1e5ddc91b6f
 * Signature: undefined FUN_1e5ddc91b6f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc91b6f(void)

{
  uint in_EAX;
  uint *unaff_RSI;
  
  *unaff_RSI = *unaff_RSI ^ in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

