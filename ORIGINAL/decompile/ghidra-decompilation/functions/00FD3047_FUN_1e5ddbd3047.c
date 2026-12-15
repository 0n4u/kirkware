/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd3047
 * RVA: 0xFD3047
 * Ghidra symbol: FUN_1e5ddbd3047
 * Signature: undefined FUN_1e5ddbd3047(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbd3047(void)

{
  byte unaff_BH;
  short *unaff_RSI;
  
  DAT_1e613e1068d = DAT_1e613e1068d & unaff_BH;
  *unaff_RSI = *unaff_RSI + 0x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

