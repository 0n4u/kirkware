/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9fe8bc
 * RVA: 0xDFE8BC
 * Ghidra symbol: FUN_1e5dd9fe8bc
 * Signature: undefined FUN_1e5dd9fe8bc(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9fe8bc(void)

{
  char *pcVar1;
  longlong in_RAX;
  char unaff_BL;
  longlong unaff_RBP;
  char in_R9B;
  
  pcVar1 = (char *)(in_RAX * 2 + 1);
  *pcVar1 = *pcVar1 + in_R9B;
  *(char *)(unaff_RBP + 0x6bfffff9) = *(char *)(unaff_RBP + 0x6bfffff9) + unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

