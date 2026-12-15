/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9c4352
 * RVA: 0xDC4352
 * Ghidra symbol: FUN_1e5dd9c4352
 * Signature: undefined FUN_1e5dd9c4352(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9c4352(longlong param_1)

{
  int *piVar1;
  int unaff_EDI;
  undefined4 unaff_0000003c;
  
  piVar1 = (int *)(CONCAT44(unaff_0000003c,unaff_EDI) + -0x7849c4fc +
                  CONCAT44(unaff_0000003c,unaff_EDI) * 4);
  *piVar1 = *piVar1 >> 0x14;
  *(int *)(param_1 + 0x59) = *(int *)(param_1 + 0x59) - unaff_EDI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

