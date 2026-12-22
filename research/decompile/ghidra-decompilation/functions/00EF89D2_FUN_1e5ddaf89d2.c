/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaf89d2
 * RVA: 0xEF89D2
 * Ghidra symbol: FUN_1e5ddaf89d2
 * Signature: undefined FUN_1e5ddaf89d2(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaf89d2(char param_1,ulonglong param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)((param_2 & 0xffffffff) * 2 + -0x1a);
  *pcVar1 = *pcVar1 + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

