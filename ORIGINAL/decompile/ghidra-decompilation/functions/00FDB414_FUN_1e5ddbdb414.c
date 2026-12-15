/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbdb414
 * RVA: 0xFDB414
 * Ghidra symbol: FUN_1e5ddbdb414
 * Signature: undefined FUN_1e5ddbdb414(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbdb414(byte param_1)

{
  DAT_1e61b087994 = DAT_1e61b087994 << (param_1 & 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

