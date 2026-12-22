/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcbfe60
 * RVA: 0x10BFE60
 * Ghidra symbol: FUN_1e5ddcbfe60
 * Signature: undefined FUN_1e5ddcbfe60(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcbfe60(longlong param_1,int param_2)

{
  int *unaff_RSI;
  char in_ZF;
  
  if (param_1 != 1 && in_ZF != '\0') {
    *unaff_RSI = *unaff_RSI + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

