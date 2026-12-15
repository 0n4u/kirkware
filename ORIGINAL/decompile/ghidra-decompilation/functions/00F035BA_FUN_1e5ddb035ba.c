/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb035ba
 * RVA: 0xF035BA
 * Ghidra symbol: FUN_1e5ddb035ba
 * Signature: undefined FUN_1e5ddb035ba(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb035ba(void)

{
  ulonglong in_RAX;
  char *pcVar1;
  
  pcVar1 = (char *)(in_RAX & 0xffffffffffffff90);
  *pcVar1 = *pcVar1 + (char)pcVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

