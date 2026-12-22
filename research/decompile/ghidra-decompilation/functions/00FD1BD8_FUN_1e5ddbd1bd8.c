/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd1bd8
 * RVA: 0xFD1BD8
 * Ghidra symbol: FUN_1e5ddbd1bd8
 * Signature: undefined FUN_1e5ddbd1bd8(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbd1bd8(undefined8 param_1,undefined8 param_2)

{
  longlong unaff_retaddr;
  
  LOCK();
  *(char *)(unaff_retaddr + 0x7eaa950b) = (char)((ulonglong)param_2 >> 8);
  UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

