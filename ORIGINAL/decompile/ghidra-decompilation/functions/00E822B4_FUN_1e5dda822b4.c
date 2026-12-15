/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda822b4
 * RVA: 0xE822B4
 * Ghidra symbol: FUN_1e5dda822b4
 * Signature: undefined FUN_1e5dda822b4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_1e5dda822b4(void)

{
  undefined4 unaff_ESI;
  bool in_ZF;
  char in_SF;
  bool in_OF;
  
  if (in_OF) {
    if (in_SF != '\x01') {
      if (!in_ZF && in_SF == '\x01') {
        return unaff_ESI;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (in_ZF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in(0xca);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

