/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda2e8a7
 * RVA: 0xE2E8A7
 * Ghidra symbol: FUN_1e5dda2e8a7
 * Signature: undefined FUN_1e5dda2e8a7(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda2e8a7(undefined8 param_1)

{
  char *pcVar1;
  char unaff_BL;
  char unaff_BH;
  longlong unaff_RDI;
  
  pcVar1 = (char *)(CONCAT62((int6)((ulonglong)param_1 >> 0x10),CONCAT11(0x4c,(char)param_1)) +
                   0x4c02ca44);
  *pcVar1 = *pcVar1 + unaff_BL;
  *(char *)(unaff_RDI + -3) = *(char *)(unaff_RDI + -3) + unaff_BH;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

