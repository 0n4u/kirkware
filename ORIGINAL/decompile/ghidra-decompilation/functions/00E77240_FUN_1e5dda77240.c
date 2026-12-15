/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda77240
 * RVA: 0xE77240
 * Ghidra symbol: FUN_1e5dda77240
 * Signature: undefined FUN_1e5dda77240(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda77240(undefined8 param_1,undefined2 param_2)

{
  longlong unaff_RDI;
  longlong unaff_R15;
  
  in(param_2);
  *(longlong *)(unaff_R15 + -0x3b172829) = *(longlong *)(unaff_R15 + -0x3b172829) + unaff_RDI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

