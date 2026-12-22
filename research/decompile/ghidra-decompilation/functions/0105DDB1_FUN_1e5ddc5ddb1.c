/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc5ddb1
 * RVA: 0x105DDB1
 * Ghidra symbol: FUN_1e5ddc5ddb1
 * Signature: undefined FUN_1e5ddc5ddb1(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc5ddb1(longlong param_1)

{
  byte in_AL;
  byte *unaff_retaddr;
  
  (&stack0xffffffff9400e9db)[param_1] = (&stack0xffffffff9400e9db)[param_1] ^ (byte)param_1;
  *unaff_retaddr = *unaff_retaddr & in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

