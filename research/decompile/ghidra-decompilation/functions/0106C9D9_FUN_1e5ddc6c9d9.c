/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6c9d9
 * RVA: 0x106C9D9
 * Ghidra symbol: FUN_1e5ddc6c9d9
 * Signature: undefined FUN_1e5ddc6c9d9(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc6c9d9(undefined8 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined1 in_AL;
  longlong unaff_RBP;
  int unaff_ESI;
  
  out(param_2,in_AL);
  *(int *)(unaff_RBP + -0x447e7473) = *(int *)(unaff_RBP + -0x447e7473) + unaff_ESI;
  pcVar1 = (code *)swi(0x1b);
  (*pcVar1)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

