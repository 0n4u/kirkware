/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda70477
 * RVA: 0xE70477
 * Ghidra symbol: FUN_1e5dda70477
 * Signature: undefined FUN_1e5dda70477(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda70477(byte param_1)

{
  int in_EAX;
  longlong unaff_RSI;
  int *unaff_RDI;
  char in_SF;
  char in_OF;
  
  if (in_OF != in_SF) {
    *(char *)(unaff_RSI + -6) = *(char *)(unaff_RSI + -6) << (param_1 & 0x1f);
    *unaff_RDI = in_EAX;
    *(int *)((longlong)unaff_RDI + -0x3e06d5ca) =
         *(int *)((longlong)unaff_RDI + -0x3e06d5ca) - in_EAX;
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

