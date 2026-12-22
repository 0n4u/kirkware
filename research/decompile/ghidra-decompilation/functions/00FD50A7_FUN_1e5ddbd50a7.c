/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd50a7
 * RVA: 0xFD50A7
 * Ghidra symbol: FUN_1e5ddbd50a7
 * Signature: undefined FUN_1e5ddbd50a7(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbd50a7(longlong param_1,undefined2 param_2)

{
  char in_ZF;
  
  if (param_1 == 1 || in_ZF != '\0') {
    in(param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

