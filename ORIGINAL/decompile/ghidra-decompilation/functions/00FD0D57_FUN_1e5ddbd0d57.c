/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd0d57
 * RVA: 0xFD0D57
 * Ghidra symbol: FUN_1e5ddbd0d57
 * Signature: undefined FUN_1e5ddbd0d57(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbd0d57(undefined8 param_1)

{
  undefined2 in_AX;
  longlong unaff_RBP;
  
  *(undefined8 *)(unaff_RBP + -0x72c239f2) = param_1;
  in(in_AX);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

