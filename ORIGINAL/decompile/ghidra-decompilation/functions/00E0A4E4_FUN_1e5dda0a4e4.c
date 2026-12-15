/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda0a4e4
 * RVA: 0xE0A4E4
 * Ghidra symbol: FUN_1e5dda0a4e4
 * Signature: undefined FUN_1e5dda0a4e4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda0a4e4(undefined8 param_1,longlong param_2)

{
  *(int *)(param_2 + 0x47fa6bb0) = -*(int *)(param_2 + 0x47fa6bb0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

