/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9bf9c5
 * RVA: 0xDBF9C5
 * Ghidra symbol: FUN_1e5dd9bf9c5
 * Signature: undefined FUN_1e5dd9bf9c5(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd9bf9c5(longlong param_1)

{
  uint unaff_EBP;
  longlong unaff_RDI;
  bool bVar1;
  float10 in_ST0;
  
  bVar1 = _DAT_1e5d95880b9 <= unaff_EBP;
  *(char *)(param_1 + -0x5d) = *(char *)(param_1 + -0x5d) + '\x01';
  if (bVar1) {
    do {
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    *(float *)(unaff_RDI + -0x49) = (float)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

