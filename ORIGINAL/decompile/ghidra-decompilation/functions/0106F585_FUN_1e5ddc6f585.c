/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6f585
 * RVA: 0x106F585
 * Ghidra symbol: FUN_1e5ddc6f585
 * Signature: undefined FUN_1e5ddc6f585(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc6f585(char param_1)

{
  longlong in_RAX;
  
  *(char *)(in_RAX + -0x7f) = *(char *)(in_RAX + -0x7f) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

