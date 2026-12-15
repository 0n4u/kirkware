/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc837a2
 * RVA: 0x10837A2
 * Ghidra symbol: FUN_1e5ddc837a2
 * Signature: undefined FUN_1e5ddc837a2(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc837a2(longlong param_1,longlong param_2)

{
  char *pcVar1;
  longlong unaff_retaddr;
  
  pcVar1 = (char *)(param_2 + param_1 * 4);
  *pcVar1 = *pcVar1 - (char)((ulonglong)param_1 >> 8);
  *(int *)(unaff_retaddr + 0x71) = (int)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

