/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaba1a7
 * RVA: 0xEBA1A7
 * Ghidra symbol: FUN_1e5ddaba1a7
 * Signature: undefined FUN_1e5ddaba1a7(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaba1a7(char param_1)

{
  longlong in_RAX;
  
  *(char *)(in_RAX + -0x7d) = *(char *)(in_RAX + -0x7d) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

