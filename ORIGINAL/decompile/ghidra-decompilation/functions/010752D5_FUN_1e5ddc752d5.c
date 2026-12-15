/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc752d5
 * RVA: 0x10752D5
 * Ghidra symbol: FUN_1e5ddc752d5
 * Signature: undefined FUN_1e5ddc752d5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc752d5(longlong param_1)

{
  *(uint *)(param_1 + 0x43adc023) = *(uint *)(param_1 + 0x43adc023) & 0x69acc764;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

