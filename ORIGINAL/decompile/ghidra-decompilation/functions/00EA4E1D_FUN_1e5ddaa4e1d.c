/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaa4e1d
 * RVA: 0xEA4E1D
 * Ghidra symbol: FUN_1e5ddaa4e1d
 * Signature: undefined FUN_1e5ddaa4e1d(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaa4e1d(void)

{
  char *pcVar1;
  longlong in_RAX;
  char in_R9B;
  
  pcVar1 = (char *)(in_RAX * 2 + -0x61);
  *pcVar1 = *pcVar1 + in_R9B;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

