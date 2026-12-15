/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb1615e
 * RVA: 0xF1615E
 * Ghidra symbol: FUN_1e5ddb1615e
 * Signature: undefined FUN_1e5ddb1615e(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb1615e(void)

{
  byte in_AH;
  longlong unaff_RBP;
  longlong unaff_R15;
  float10 in_ST0;
  
  if ((in_AH & 0x40) != 0) {
    *(short *)(unaff_RBP + 0x45) = (short)ROUND(in_ST0);
    *(longlong *)(unaff_R15 + 0x721455b0) = (longlong)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

