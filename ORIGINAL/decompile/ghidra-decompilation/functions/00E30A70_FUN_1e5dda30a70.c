/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda30a70
 * RVA: 0xE30A70
 * Ghidra symbol: FUN_1e5dda30a70
 * Signature: undefined FUN_1e5dda30a70(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda30a70(undefined8 param_1,undefined2 param_2)

{
  undefined1 in_AL;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  out(*unaff_RSI,param_2);
  *unaff_RDI = in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

