/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9f56a
 * RVA: 0xE9F56A
 * Ghidra symbol: FUN_1e5dda9f56a
 * Signature: undefined FUN_1e5dda9f56a(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda9f56a(undefined8 param_1,undefined2 param_2)

{
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  
  out(*unaff_RSI,param_2);
  out(unaff_RSI[1],param_2);
  *unaff_RDI = unaff_RSI[2];
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

