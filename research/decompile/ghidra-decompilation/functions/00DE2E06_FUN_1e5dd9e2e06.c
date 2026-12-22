/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9e2e06
 * RVA: 0xDE2E06
 * Ghidra symbol: FUN_1e5dd9e2e06
 * Signature: undefined FUN_1e5dd9e2e06(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9e2e06(char param_1)

{
  char *in_RAX;
  longlong unaff_RSI;
  
  in_RAX[-0x26ffb310] = in_RAX[-0x26ffb310] | (byte)in_RAX;
  *in_RAX = *in_RAX + (byte)in_RAX;
  *(char *)(unaff_RSI + -0x22ffb378) = *(char *)(unaff_RSI + -0x22ffb378) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

