/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ec54c
 * RVA: 0xDEC54C
 * Ghidra symbol: FUN_1e5dd9ec54c
 * Signature: undefined FUN_1e5dd9ec54c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9ec54c(undefined8 param_1,undefined8 param_2)

{
  longlong unaff_RBX;
  
  *(char *)(unaff_RBX + 0x22064af6) =
       *(char *)(unaff_RBX + 0x22064af6) + (char)((ulonglong)param_2 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

