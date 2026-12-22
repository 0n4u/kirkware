/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9adb08
 * RVA: 0xDADB08
 * Ghidra symbol: FUN_1e5dd9adb08
 * Signature: undefined FUN_1e5dd9adb08(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9adb08(undefined8 param_1,longlong param_2)

{
  char *unaff_RDI;
  
  *(char *)(param_2 + 0x7c) = *(char *)(param_2 + 0x7c) - (char)((ulonglong)param_1 >> 8);
  *unaff_RDI = -*unaff_RDI;
  in((short)param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

