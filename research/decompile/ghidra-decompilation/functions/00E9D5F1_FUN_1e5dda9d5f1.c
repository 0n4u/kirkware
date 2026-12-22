/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9d5f1
 * RVA: 0xE9D5F1
 * Ghidra symbol: FUN_1e5dda9d5f1
 * Signature: undefined FUN_1e5dda9d5f1(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda9d5f1(undefined8 param_1,char *param_2)

{
  *param_2 = *param_2 - (char)param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

