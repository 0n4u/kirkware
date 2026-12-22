/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6b437
 * RVA: 0xF6B437
 * Ghidra symbol: FUN_1e5ddb6b437
 * Signature: undefined FUN_1e5ddb6b437(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb6b437(byte param_1)

{
  code *pcVar1;
  longlong unaff_RBP;
  
  *(byte *)(unaff_RBP + 0x66) = *(byte *)(unaff_RBP + 0x66) & param_1;
  pcVar1 = (code *)swi(0x5b);
  (*pcVar1)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

