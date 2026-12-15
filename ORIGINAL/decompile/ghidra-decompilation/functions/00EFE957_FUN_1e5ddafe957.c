/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddafe957
 * RVA: 0xEFE957
 * Ghidra symbol: FUN_1e5ddafe957
 * Signature: undefined FUN_1e5ddafe957(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddafe957(byte param_1)

{
  longlong in_RAX;
  
  *(byte *)(in_RAX + -0x7f) = *(byte *)(in_RAX + -0x7f) | param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

