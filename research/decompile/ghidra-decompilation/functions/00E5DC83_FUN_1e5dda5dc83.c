/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5dc83
 * RVA: 0xE5DC83
 * Ghidra symbol: FUN_1e5dda5dc83
 * Signature: undefined FUN_1e5dda5dc83(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda5dc83(uint param_1,int *param_2)

{
  int unaff_R14D;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    param_2[-0x10] = param_2[-0x10] & param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *param_2 = *param_2 << ((byte)param_1 & 0x1f);
  if (-1 < unaff_R14D) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

