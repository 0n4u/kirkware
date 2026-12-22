/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6a5f6
 * RVA: 0xE6A5F6
 * Ghidra symbol: FUN_1e5dda6a5f6
 * Signature: undefined FUN_1e5dda6a5f6(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda6a5f7) overlaps instruction at (ram,0x01e5dda6a5f6)
    */

void FUN_1e5dda6a5f6(undefined8 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined8 in_RAX;
  longlong *unaff_RBP;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  while( true ) {
    *(undefined8 *)((longlong)register0x00000020 + -8) = 0xffffffffffffffc9;
    in_RAX = CONCAT71((int7)((ulonglong)in_RAX >> 8),*unaff_RSI);
    out(param_2,(int)in_RAX);
    uVar1 = in(param_2);
    *unaff_RDI = uVar1;
    if (!in_ZF && in_OF == in_SF) break;
    register0x00000020 = (BADSPACEBASE *)(unaff_RBP + 1);
    unaff_RBP = (longlong *)*unaff_RBP;
    unaff_RSI = unaff_RSI + 1;
    unaff_RDI = unaff_RDI + 1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

