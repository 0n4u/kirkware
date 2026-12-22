/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda68744
 * RVA: 0xE68744
 * Ghidra symbol: FUN_1e5dda68744
 * Signature: undefined FUN_1e5dda68744(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda68744(undefined8 param_1)

{
  uint *puVar1;
  byte *in_RAX;
  uint unaff_EDI;
  undefined4 unaff_0000003c;
  
  *in_RAX = *in_RAX | (byte)in_RAX;
  puVar1 = (uint *)(CONCAT44(unaff_0000003c,unaff_EDI) + -0x6c3affe0);
  *puVar1 = *puVar1 & unaff_EDI;
  if (CONCAT71((int7)((ulonglong)param_1 >> 8),(char)param_1 + (char)((ulonglong)param_1 >> 8)) == 1
      || *puVar1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

