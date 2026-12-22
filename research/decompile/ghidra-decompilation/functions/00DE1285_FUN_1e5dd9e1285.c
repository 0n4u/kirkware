/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9e1285
 * RVA: 0xDE1285
 * Ghidra symbol: FUN_1e5dd9e1285
 * Signature: undefined FUN_1e5dd9e1285(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9e1285(void)

{
  longlong unaff_RBX;
  undefined1 in_CF;
  undefined1 in_ZF;
  
  (*(code *)(unaff_RBX + -0x78a8499d))();
  if (!(bool)in_CF && !(bool)in_ZF) {
    FUN_1e5ddaae480();
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

