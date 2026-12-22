/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb299ba
 * RVA: 0xF299BA
 * Ghidra symbol: FUN_1e5ddb299ba
 * Signature: undefined FUN_1e5ddb299ba(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb299ba(undefined8 param_1,longlong param_2)

{
  char in_AL;
  longlong unaff_RBX;
  char unaff_R14B;
  
  *(char *)(param_2 + -0x1914ffb4) = *(char *)(param_2 + -0x1914ffb4) + unaff_R14B;
  *(uint *)(unaff_RBX + 0x31) = *(uint *)(unaff_RBX + 0x31) ^ (uint)unaff_RBX;
  DAT_99936078215b1b87 = (in_AL + 1U | 0xb9) & 0xe7;
  *(int *)(param_2 + 0x691affff) = *(int *)(param_2 + 0x691affff) >> 0x14;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

