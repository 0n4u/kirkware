/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9e9f56
 * RVA: 0xDE9F56
 * Ghidra symbol: FUN_1e5dd9e9f56
 * Signature: undefined FUN_1e5dd9e9f56(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9e9f56(undefined8 param_1,longlong param_2)

{
  char in_AL;
  undefined7 in_register_00000001;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  *(char *)(param_2 + -0x1b68ffb4) = *(char *)(param_2 + -0x1b68ffb4) + in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

