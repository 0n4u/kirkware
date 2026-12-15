/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaad300
 * RVA: 0xEAD300
 * Ghidra symbol: FUN_1e5ddaad300
 * Signature: undefined FUN_1e5ddaad300(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaad300(void)

{
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (in_ZF || in_OF != in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_1e5dda9ed9c();
  return;
}

