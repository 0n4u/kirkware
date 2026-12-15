/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaa80e7
 * RVA: 0xEA80E7
 * Ghidra symbol: FUN_1e5ddaa80e7
 * Signature: undefined FUN_1e5ddaa80e7(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaa80e7(void)

{
  longlong unaff_RBP;
  bool in_PF;
  undefined8 in_MM0;
  
  in(200);
  if (!in_PF) {
    *(undefined8 *)(unaff_RBP + 0x10) = in_MM0;
    FUN_1e5ddaf9875();
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

