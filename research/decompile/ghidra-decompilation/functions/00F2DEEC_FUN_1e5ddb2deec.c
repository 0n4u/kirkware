/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2deec
 * RVA: 0xF2DEEC
 * Ghidra symbol: FUN_1e5ddb2deec
 * Signature: undefined FUN_1e5ddb2deec(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb2deec(byte param_1)

{
  longlong in_RAX;
  
  *(byte *)(in_RAX + -0x7d) = *(byte *)(in_RAX + -0x7d) | param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

