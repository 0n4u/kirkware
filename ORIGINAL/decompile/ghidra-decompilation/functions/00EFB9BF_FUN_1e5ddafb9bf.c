/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddafb9bf
 * RVA: 0xEFB9BF
 * Ghidra symbol: FUN_1e5ddafb9bf
 * Signature: undefined FUN_1e5ddafb9bf(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddafb9bf(int param_1)

{
  char in_AL;
  char in_CF;
  
  if (param_1 << ((byte)param_1 & 0x1f) == 1 || (char)((in_AL + '3') - in_CF) == -0x75) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

