/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb592f5
 * RVA: 0xF592F5
 * Ghidra symbol: FUN_1e5ddb592f5
 * Signature: undefined FUN_1e5ddb592f5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb592f5(longlong param_1)

{
  char in_ZF;
  
  if (param_1 != 1 && in_ZF != '\0') {
    return;
  }
  if (param_1 == 2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

