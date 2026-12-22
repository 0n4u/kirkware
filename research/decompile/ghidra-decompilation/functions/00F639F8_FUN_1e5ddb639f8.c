/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb639f8
 * RVA: 0xF639F8
 * Ghidra symbol: FUN_1e5ddb639f8
 * Signature: undefined FUN_1e5ddb639f8(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb639f8(undefined8 param_1,undefined2 param_2)

{
  undefined1 in_AL;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = in_AL;
  out(*unaff_RSI,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

