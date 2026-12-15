/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda62490
 * RVA: 0xE62490
 * Ghidra symbol: FUN_1e5dda62490
 * Signature: undefined FUN_1e5dda62490(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda62490(void)

{
  undefined4 in_EAX;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = *unaff_RSI;
  _DAT_3eea746def3c9def = in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

