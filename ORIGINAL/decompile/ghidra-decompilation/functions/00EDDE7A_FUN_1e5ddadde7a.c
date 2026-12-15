/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddadde7a
 * RVA: 0xEDDE7A
 * Ghidra symbol: FUN_1e5ddadde7a
 * Signature: undefined FUN_1e5ddadde7a(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddadde7a(uint param_1)

{
  char *pcVar1;
  uint *in_RAX;
  uint unaff_EBX;
  
  out(0xe9,(int)in_RAX);
  param_1 = param_1 ^ *in_RAX;
  pcVar1 = (char *)((ulonglong)CONCAT31((int3)(param_1 >> 8),(char)param_1 + (char)unaff_EBX) - 0x2f
                   );
  *pcVar1 = *pcVar1 + (char)(param_1 >> 8);
  *(int *)(ulonglong)unaff_EBX = *(int *)(ulonglong)unaff_EBX + unaff_EBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

