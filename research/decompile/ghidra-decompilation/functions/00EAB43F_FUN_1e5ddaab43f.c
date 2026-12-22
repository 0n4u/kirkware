/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaab43f
 * RVA: 0xEAB43F
 * Ghidra symbol: FUN_1e5ddaab43f
 * Signature: undefined FUN_1e5ddaab43f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaab43f(void)

{
  undefined1 in_AL;
  char in_AH;
  undefined2 in_register_00000002;
  undefined4 *unaff_RDI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (in_ZF || in_OF != in_SF) {
    *unaff_RDI = CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL));
    *(char *)((longlong)unaff_RDI + -0x3f) = *(char *)((longlong)unaff_RDI + -0x3f) - in_AH;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

