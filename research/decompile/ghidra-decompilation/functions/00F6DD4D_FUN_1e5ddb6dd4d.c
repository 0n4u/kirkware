/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6dd4d
 * RVA: 0xF6DD4D
 * Ghidra symbol: FUN_1e5ddb6dd4d
 * Signature: undefined FUN_1e5ddb6dd4d(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb6dd4d(int *param_1)

{
  code *pcVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  longlong unaff_RBP;
  undefined4 *unaff_RDI;
  bool in_ZF;
  
  *unaff_RDI = in_EAX;
  uVar2 = 0x23767;
  if (!in_ZF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*param_1 + -0x23767 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (code *)swi(0x14);
  (*pcVar1)();
  *(undefined4 *)(unaff_RBP + 0x1b) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

