/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf1951
 * RVA: 0xFF1951
 * Ghidra symbol: FUN_1e5ddbf1951
 * Signature: undefined FUN_1e5ddbf1951(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbf1951(void)

{
  int *piVar1;
  int unaff_EBX;
  undefined4 unaff_0000001c;
  byte in_CF;
  
  piVar1 = (int *)(CONCAT44(unaff_0000001c,unaff_EBX) + 0x6c);
  *piVar1 = (*piVar1 - unaff_EBX) - (uint)in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

