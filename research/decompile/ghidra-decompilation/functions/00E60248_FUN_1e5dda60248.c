/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda60248
 * RVA: 0xE60248
 * Ghidra symbol: FUN_1e5dda60248
 * Signature: undefined FUN_1e5dda60248(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda60248(undefined8 param_1)

{
  char *in_RAX;
  char in_CF;
  
  *in_RAX = (*in_RAX - (char)((ulonglong)param_1 >> 8)) - in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

