/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda95f67
 * RVA: 0xE95F67
 * Ghidra symbol: FUN_1e5dda95f67
 * Signature: undefined FUN_1e5dda95f67(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda95f67(undefined8 param_1,char param_2)

{
  longlong in_RAX;
  
  *(char *)(in_RAX + 0x5a) = *(char *)(in_RAX + 0x5a) + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

