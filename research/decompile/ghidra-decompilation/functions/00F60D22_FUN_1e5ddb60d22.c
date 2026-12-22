/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb60d22
 * RVA: 0xF60D22
 * Ghidra symbol: FUN_1e5ddb60d22
 * Signature: undefined FUN_1e5ddb60d22(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb60d22(longlong param_1)

{
  int in_EAX;
  byte in_CF;
  
  *(int *)(param_1 + 0x67) = *(int *)(param_1 + 0x67) + in_EAX + (uint)in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

