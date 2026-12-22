/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc9ae1f
 * RVA: 0x109AE1F
 * Ghidra symbol: FUN_1e5ddc9ae1f
 * Signature: undefined FUN_1e5ddc9ae1f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc9ae1f(undefined8 param_1,undefined2 param_2)

{
  code *pcVar1;
  longlong unaff_RBP;
  bool in_CF;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_CF) {
    *(int *)(unaff_RBP + -0x23) = *(int *)(unaff_RBP + -0x23) << 1;
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (in_ZF || in_OF != in_SF) {
    in(param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

