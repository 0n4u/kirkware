/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6b6bf
 * RVA: 0xF6B6BF
 * Ghidra symbol: FUN_1e5ddb6b6bf
 * Signature: undefined FUN_1e5ddb6b6bf(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddb6b6bf(void)

{
  longlong unaff_RBP;
  undefined2 in_CS;
  float10 in_ST0;
  longlong unaff_retaddr;
  
  *(undefined2 *)(unaff_retaddr + (ulonglong)_DAT_460fd65badd2c1de * 8) = in_CS;
  in(0xf);
  *(double *)(unaff_RBP + 0x7b) = (double)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

