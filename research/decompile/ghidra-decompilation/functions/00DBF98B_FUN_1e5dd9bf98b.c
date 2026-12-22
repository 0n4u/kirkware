/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9bf98b
 * RVA: 0xDBF98B
 * Ghidra symbol: FUN_1e5dd9bf98b
 * Signature: undefined FUN_1e5dd9bf98b(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dd9bf968) overlaps instruction at (ram,0x01e5dd9bf967)
    */

ulonglong FUN_1e5dd9bf98b(longlong param_1,longlong param_2)

{
  ulonglong in_RAX;
  char unaff_BL;
  longlong unaff_RDI;
  bool in_SF;
  char in_OF;
  float10 in_ST0;
  
  if ((bool)in_OF == in_SF) {
    do {
      DAT_1e587eabe2a = DAT_1e587eabe2a - unaff_BL;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    *(float *)(unaff_RDI + -0x49) = (float)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!in_SF) {
    return (longlong)(param_2 << 0x20 | in_RAX & 0xffffffff) /
           (longlong)*(int *)(param_2 + -0x6f9ce6a5) & 0xffffffff;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

