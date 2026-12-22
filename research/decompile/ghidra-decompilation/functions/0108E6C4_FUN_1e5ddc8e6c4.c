/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8e6c4
 * RVA: 0x108E6C4
 * Ghidra symbol: FUN_1e5ddc8e6c4
 * Signature: undefined FUN_1e5ddc8e6c4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc8e6c4(void)

{
  int *piVar1;
  undefined1 in_AL;
  undefined7 in_register_00000001;
  int unaff_EBX;
  byte in_CF;
  
  piVar1 = (int *)(CONCAT71(in_register_00000001,in_AL) + -0xcd5714c);
  DAT_268741288f5e3a0e = in_AL;
  *piVar1 = (*piVar1 - unaff_EBX) - (uint)in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

