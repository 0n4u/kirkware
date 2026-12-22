/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6f644
 * RVA: 0xE6F644
 * Ghidra symbol: FUN_1e5dda6f644
 * Signature: undefined FUN_1e5dda6f644(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda6f644(uint *param_1)

{
  uint in_EAX;
  uint unaff_EBP;
  float10 in_ST0;
  
  _DAT_1e5bf52a4a3 = _DAT_1e5bf52a4a3 | in_EAX;
  *(double *)((ulonglong)(unaff_EBP ^ *param_1) - 0x44df8362) = (double)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

