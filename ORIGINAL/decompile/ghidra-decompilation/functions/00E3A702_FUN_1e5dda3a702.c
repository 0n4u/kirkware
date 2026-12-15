/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda3a702
 * RVA: 0xE3A702
 * Ghidra symbol: FUN_1e5dda3a702
 * Signature: undefined FUN_1e5dda3a702(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda3a702(longlong param_1)

{
  byte in_AL;
  undefined7 in_register_00000001;
  uint unaff_EBP;
  
  *(uint *)(param_1 + -0x77) = *(uint *)(param_1 + -0x77) & unaff_EBP;
  *(byte *)(CONCAT71(in_register_00000001,in_AL) & 0xffffffffffffffe0) =
       *(char *)(CONCAT71(in_register_00000001,in_AL) & 0xffffffffffffffe0) + (in_AL & 0xe0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

