/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddafb912
 * RVA: 0xEFB912
 * Ghidra symbol: FUN_1e5ddafb912
 * Signature: undefined FUN_1e5ddafb912(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddafb912(undefined8 param_1,undefined2 param_2)

{
  undefined1 in_AL;
  undefined4 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = in_AL;
  out(*unaff_RSI,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

