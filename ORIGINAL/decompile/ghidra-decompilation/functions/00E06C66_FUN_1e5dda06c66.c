/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda06c66
 * RVA: 0xE06C66
 * Ghidra symbol: FUN_1e5dda06c66
 * Signature: undefined FUN_1e5dda06c66(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda06c66(undefined8 param_1,longlong param_2)

{
  char in_AL;
  
  out(0x12,in_AL);
  *(char *)(param_2 + -0x23) = *(char *)(param_2 + -0x23) - in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

