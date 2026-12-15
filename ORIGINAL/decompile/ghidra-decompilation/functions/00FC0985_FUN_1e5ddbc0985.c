/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc0985
 * RVA: 0xFC0985
 * Ghidra symbol: FUN_1e5ddbc0985
 * Signature: undefined FUN_1e5ddbc0985(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbc0985(char param_1)

{
  char *pcVar1;
  char in_AL;
  undefined7 in_register_00000001;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  pcVar1 = (char *)(CONCAT71(in_register_00000001,in_AL) + -0x7d);
  *pcVar1 = *pcVar1 + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

