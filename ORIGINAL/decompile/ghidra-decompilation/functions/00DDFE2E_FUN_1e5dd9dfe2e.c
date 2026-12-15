/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9dfe2e
 * RVA: 0xDDFE2E
 * Ghidra symbol: FUN_1e5dd9dfe2e
 * Signature: undefined FUN_1e5dd9dfe2e(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9dfe2e(undefined8 param_1)

{
  longlong unaff_retaddr;
  
  LOCK();
  *(char *)(unaff_retaddr + -0x2d8d5ca5) = (char)((ulonglong)param_1 >> 8);
  UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

