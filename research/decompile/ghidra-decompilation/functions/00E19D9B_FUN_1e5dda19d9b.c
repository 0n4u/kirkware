/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda19d9b
 * RVA: 0xE19D9B
 * Ghidra symbol: FUN_1e5dda19d9b
 * Signature: undefined FUN_1e5dda19d9b(void)
 */

/* WARNING: Control flow encountered bad instruction data */

char FUN_1e5dda19d9b(longlong param_1)

{
  char in_AL;
  undefined7 in_register_00000001;
  float10 in_ST0;
  
  if (param_1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(CONCAT71(in_register_00000001,in_AL) + 0xe + CONCAT71(in_register_00000001,in_AL)) =
       (short)in_ST0;
  return in_AL + -0x4c;
}

