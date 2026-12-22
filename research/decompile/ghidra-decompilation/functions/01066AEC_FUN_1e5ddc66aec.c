/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc66aec
 * RVA: 0x1066AEC
 * Ghidra symbol: FUN_1e5ddc66aec
 * Signature: undefined FUN_1e5ddc66aec(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc66aec(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  byte unaff_BH;
  
  pbVar1 = (byte *)((ulonglong)((uint)param_2 | *(uint *)(param_2 + -0x7a9204d8)) - 100);
  *pbVar1 = *pbVar1 ^ unaff_BH;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

