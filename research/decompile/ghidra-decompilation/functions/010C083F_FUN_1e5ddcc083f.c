/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc083f
 * RVA: 0x10C083F
 * Ghidra symbol: FUN_1e5ddcc083f
 * Signature: undefined FUN_1e5ddcc083f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcc083f(longlong param_1)

{
  *(int *)(param_1 + -0x6bbc81fa) = (int)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

