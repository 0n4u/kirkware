/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb17910
 * RVA: 0xF17910
 * Ghidra symbol: FUN_1e5ddb17910
 * Signature: undefined FUN_1e5ddb17910(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb17910(longlong param_1)

{
  *(byte *)(param_1 + -0x7f) = *(byte *)(param_1 + -0x7f) | (byte)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

