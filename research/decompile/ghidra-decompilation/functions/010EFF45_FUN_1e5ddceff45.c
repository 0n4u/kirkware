/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddceff45
 * RVA: 0x10EFF45
 * Ghidra symbol: FUN_1e5ddceff45
 * Signature: undefined FUN_1e5ddceff45(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddceff45(longlong param_1)

{
  unkbyte10 in_ST1;
  
  ffree(in_ST1);
  *(char *)(param_1 + -0x522c91ac) = *(char *)(param_1 + -0x522c91ac) + '\x01';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

