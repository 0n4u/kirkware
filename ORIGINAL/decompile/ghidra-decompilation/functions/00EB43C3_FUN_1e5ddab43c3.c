/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab43c3
 * RVA: 0xEB43C3
 * Ghidra symbol: FUN_1e5ddab43c3
 * Signature: undefined FUN_1e5ddab43c3(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddab43c3(void)

{
  char in_AL;
  undefined7 in_register_00000001;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

