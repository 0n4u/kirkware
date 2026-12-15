/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5d7c7
 * RVA: 0xE5D7C7
 * Ghidra symbol: FUN_1e5dda5d7c7
 * Signature: undefined FUN_1e5dda5d7c7(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda5d7c7(undefined8 param_1,longlong param_2)

{
  uint unaff_EBX;
  
  *(int *)(ulonglong)unaff_EBX = *(int *)(ulonglong)unaff_EBX + unaff_EBX;
  *(char *)(param_2 + 0xb56056) = *(char *)(param_2 + 0xb56056) + (char)unaff_EBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

