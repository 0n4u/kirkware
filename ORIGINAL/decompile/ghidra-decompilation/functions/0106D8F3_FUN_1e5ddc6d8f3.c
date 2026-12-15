/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6d8f3
 * RVA: 0x106D8F3
 * Ghidra symbol: FUN_1e5ddc6d8f3
 * Signature: undefined FUN_1e5ddc6d8f3(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc6d8f3(longlong param_1)

{
  *(byte *)(param_1 + -0x7f) = *(byte *)(param_1 + -0x7f) | (byte)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

