/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddadf7da
 * RVA: 0xEDF7DA
 * Ghidra symbol: FUN_1e5ddadf7da
 * Signature: undefined FUN_1e5ddadf7da(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddadf7da(longlong param_1)

{
  int unaff_ESI;
  
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + unaff_ESI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

