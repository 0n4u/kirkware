/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcef5e4
 * RVA: 0x10EF5E4
 * Ghidra symbol: FUN_1e5ddcef5e4
 * Signature: undefined FUN_1e5ddcef5e4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcef5e4(void)

{
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  DAT_1e5e76834f8 = DAT_1e5e76834f8 + '\x01';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

