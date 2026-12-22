/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc9f06
 * RVA: 0xFC9F06
 * Ghidra symbol: FUN_1e5ddbc9f06
 * Signature: undefined FUN_1e5ddbc9f06(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbc9f06(longlong param_1)

{
  *(byte *)(param_1 + -0x7f) = *(byte *)(param_1 + -0x7f) | (byte)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

