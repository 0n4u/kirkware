/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda25f79
 * RVA: 0xE25F79
 * Ghidra symbol: FUN_1e5dda25f79
 * Signature: undefined FUN_1e5dda25f79(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda25f79(undefined8 param_1,undefined8 param_2)

{
  int in_EAX;
  int unaff_EBX;
  byte in_CF;
  
  *(undefined8 *)(ulonglong)((in_EAX - unaff_EBX) - (uint)in_CF) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

