/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9e1294
 * RVA: 0xDE1294
 * Ghidra symbol: FUN_1e5dd9e1294
 * Signature: undefined FUN_1e5dd9e1294(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dd9e129d) overlaps instruction at (ram,0x01e5dd9e129c)
    */
/* WARNING: Removing unreachable block (ram,0x01e5dd9e129d) */

void FUN_1e5dd9e1294(void)

{
  undefined1 in_AL;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  
  out(0xd1,in_AL);
  *unaff_RDI = *unaff_RSI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

