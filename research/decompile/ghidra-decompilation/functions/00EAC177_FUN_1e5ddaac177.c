/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaac177
 * RVA: 0xEAC177
 * Ghidra symbol: FUN_1e5ddaac177
 * Signature: undefined FUN_1e5ddaac177(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaac177(longlong param_1)

{
  undefined1 unaff_BL;
  
  *(undefined1 *)(param_1 + -0x80) = unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

