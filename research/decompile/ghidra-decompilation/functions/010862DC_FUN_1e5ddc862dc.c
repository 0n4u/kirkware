/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc862dc
 * RVA: 0x10862DC
 * Ghidra symbol: FUN_1e5ddc862dc
 * Signature: undefined FUN_1e5ddc862dc(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc862dc(void)

{
  ulonglong unaff_R13;
  longlong unaff_R15;
  
  *(ulonglong *)(unaff_R15 + 0x398ee492) = *(ulonglong *)(unaff_R15 + 0x398ee492) ^ unaff_R13;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

