/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad96b8
 * RVA: 0xED96B8
 * Ghidra symbol: thunk_FUN_1e5ddad96ef
 * Signature: undefined thunk_FUN_1e5ddad96ef(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void thunk_FUN_1e5ddad96ef(void)

{
  char in_SF;
  char in_OF;
  
  if (in_OF != in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  thunk_FUN_1e5dd94d2b5();
  return;
}

