/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcab06b
 * RVA: 0x10AB06B
 * Ghidra symbol: FUN_1e5ddcab06b
 * Signature: undefined FUN_1e5ddcab06b(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcab06b(char param_1)

{
  int in_EAX;
  longlong unaff_RSI;
  
  *(char *)(unaff_RSI + -0x5d) = *(char *)(unaff_RSI + -0x5d) + param_1;
  *(char *)(longlong)in_EAX = *(char *)(longlong)in_EAX + (char)in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

