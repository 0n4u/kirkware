/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc79f1
 * RVA: 0x10C79F1
 * Ghidra symbol: FUN_1e5ddcc79f1
 * Signature: undefined FUN_1e5ddcc79f1(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcc79f1(undefined8 param_1,int param_2)

{
  int *unaff_RDI;
  
  *unaff_RDI = *unaff_RDI - param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

