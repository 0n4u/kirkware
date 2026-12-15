/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9e5cd1
 * RVA: 0xDE5CD1
 * Ghidra symbol: FUN_1e5dd9e5cd1
 * Signature: undefined FUN_1e5dd9e5cd1(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9e5cd1(undefined8 param_1,char param_2)

{
  undefined8 in_RAX;
  byte *unaff_RSI;
  byte *unaff_RDI;
  longlong unaff_R15;
  
  (&stack0x00000000)[CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + -0x47) * 2] =
       (&stack0x00000000)[CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + -0x47) * 2] -
       (char)((ulonglong)in_RAX >> 8);
  *(char *)(unaff_R15 + 0x59) = *(char *)(unaff_R15 + 0x59) + param_2 + (*unaff_RSI < *unaff_RDI);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

