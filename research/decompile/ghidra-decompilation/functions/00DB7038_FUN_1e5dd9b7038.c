/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9b7038
 * RVA: 0xDB7038
 * Ghidra symbol: FUN_1e5dd9b7038
 * Signature: undefined FUN_1e5dd9b7038(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dd9b703c) overlaps instruction at (ram,0x01e5dd9b703b)
    */

void FUN_1e5dd9b7038(longlong param_1,uint *param_2)

{
  byte bVar1;
  byte in_AL;
  int *unaff_RSI;
  int *unaff_RDI;
  
  *param_2 = *param_2 >> ((byte)param_1 & 0x1f);
  bVar1 = in_AL | 0xa2;
  if (param_1 == 1 || *unaff_RSI != *unaff_RDI) {
    bVar1 = bRam2a8df9e1a7d47257;
  }
  bRam2a8df9e1a7d47257 = bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

