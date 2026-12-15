/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9e73ba
 * RVA: 0xDE73BA
 * Ghidra symbol: FUN_1e5dd9e73ba
 * Signature: undefined FUN_1e5dd9e73ba(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dd9e735f) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9e736a) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9e736d) */

void FUN_1e5dd9e73ba(longlong param_1,undefined4 param_2)

{
  undefined1 unaff_BL;
  undefined7 unaff_00000019;
  undefined4 *unaff_RSI;
  
  if (param_1 != 0) {
    *(undefined4 *)(CONCAT71(unaff_00000019,unaff_BL) + -0x11b226fc) = param_2;
    out(*unaff_RSI,(short)param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

