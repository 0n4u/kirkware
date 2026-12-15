/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda3460b
 * RVA: 0xE3460B
 * Ghidra symbol: FUN_1e5dda3460b
 * Signature: undefined FUN_1e5dda3460b(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda3460b(void)

{
  uint in_EAX;
  
  out(0xb7,in_EAX);
  if ((POPCOUNT(in_EAX & 0xa8) & 1U) == 0) {
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

