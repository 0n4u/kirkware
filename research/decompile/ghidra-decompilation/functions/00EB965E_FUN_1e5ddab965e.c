/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab965e
 * RVA: 0xEB965E
 * Ghidra symbol: FUN_1e5ddab965e
 * Signature: undefined FUN_1e5ddab965e(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddab965e(byte param_1)

{
  uint uVar1;
  longlong unaff_RDI;
  
  uVar1 = *(uint *)(unaff_RDI + 0x24);
  *(uint *)(unaff_RDI + 0x24) = uVar1 << (param_1 & 0x1f) | uVar1 >> 0x21 - (param_1 & 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

