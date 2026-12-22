/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbcd054
 * RVA: 0xFCD054
 * Ghidra symbol: FUN_1e5ddbcd054
 * Signature: undefined FUN_1e5ddbcd054(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbcd054(byte param_1)

{
  uint *puVar1;
  longlong unaff_RBX;
  
  puVar1 = (uint *)(unaff_RBX + -0x1d7bfc1e);
  *puVar1 = *puVar1 >> (param_1 & 0x1f) | *puVar1 << 0x20 - (param_1 & 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

