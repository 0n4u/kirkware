/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda30a9d
 * RVA: 0xE30A9D
 * Ghidra symbol: FUN_1e5dda30a9d
 * Signature: undefined FUN_1e5dda30a9d(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda30a9d(longlong param_1,uint *param_2)

{
  char *pcVar1;
  longlong unaff_RBP;
  
  pcVar1 = (char *)(param_1 + unaff_RBP * 8);
  *pcVar1 = *pcVar1 - (char)((ulonglong)param_1 >> 8);
  *param_2 = *param_2 ^ (uint)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

