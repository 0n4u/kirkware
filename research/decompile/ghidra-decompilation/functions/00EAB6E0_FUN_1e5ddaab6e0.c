/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaab6e0
 * RVA: 0xEAB6E0
 * Ghidra symbol: FUN_1e5ddaab6e0
 * Signature: undefined FUN_1e5ddaab6e0(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaab6e0(undefined8 param_1)

{
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (in_ZF || in_OF != in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_1e5ddb5818b(param_1,!in_ZF);
  return;
}

