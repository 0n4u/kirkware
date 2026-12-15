/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6fa8c
 * RVA: 0xE6FA8C
 * Ghidra symbol: FUN_1e5dda6fa8c
 * Signature: undefined FUN_1e5dda6fa8c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda6fa8c(undefined8 param_1,int param_2)

{
  uint in_EAX;
  float10 in_ST0;
  
  if ((POPCOUNT(param_2 + 0x8f56f15bU & 0xff) & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in(0xef);
  *(short *)((ulonglong)in_EAX + 0x2b) = (short)ROUND(in_ST0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

