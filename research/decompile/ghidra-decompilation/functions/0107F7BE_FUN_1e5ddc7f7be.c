/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7f7be
 * RVA: 0x107F7BE
 * Ghidra symbol: FUN_1e5ddc7f7be
 * Signature: undefined FUN_1e5ddc7f7be(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc7f7be(undefined8 param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  undefined1 *unaff_RSI;
  undefined4 *unaff_RDI;
  
  out(*unaff_RSI,param_2);
  *unaff_RDI = in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

