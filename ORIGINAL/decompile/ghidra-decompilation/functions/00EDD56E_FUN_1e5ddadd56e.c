/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddadd56e
 * RVA: 0xEDD56E
 * Ghidra symbol: FUN_1e5ddadd56e
 * Signature: undefined FUN_1e5ddadd56e(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddadd57e) */

void FUN_1e5ddadd56e(undefined8 param_1,char param_2)

{
  int *unaff_RDI;
  float10 in_ST0;
  
  *(char *)((longlong)unaff_RDI + 0x3c10da5f) =
       *(char *)((longlong)unaff_RDI + 0x3c10da5f) - param_2;
  *unaff_RDI = (int)in_ST0;
  FUN_1e5ddb6a601();
  return;
}

