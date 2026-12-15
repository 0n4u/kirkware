/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5d18d
 * RVA: 0xE5D18D
 * Ghidra symbol: FUN_1e5dda5d18d
 * Signature: undefined FUN_1e5dda5d18d(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda5d18d(void)

{
  char *pcVar1;
  undefined1 in_AL;
  undefined7 in_register_00000001;
  char in_R9B;
  
  pcVar1 = (char *)(CONCAT71(in_register_00000001,in_AL) + -0x50 +
                   CONCAT71(in_register_00000001,in_AL));
  *pcVar1 = *pcVar1 + in_R9B;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

