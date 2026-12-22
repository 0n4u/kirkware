/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaf909c
 * RVA: 0xEF909C
 * Ghidra symbol: FUN_1e5ddaf909c
 * Signature: undefined FUN_1e5ddaf909c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaf909c(longlong param_1)

{
  char *in_RAX;
  char unaff_BL;
  longlong unaff_RSI;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  *(char *)(unaff_RSI + 5) = *(char *)(unaff_RSI + 5) + (char)((ulonglong)in_RAX >> 8);
  *(char *)(param_1 + -0x74) = *(char *)(param_1 + -0x74) + unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

