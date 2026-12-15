/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7e1d5
 * RVA: 0xE7E1D5
 * Ghidra symbol: FUN_1e5dda7e1d5
 * Signature: undefined FUN_1e5dda7e1d5(void)
 */

void FUN_1e5dda7e1d5(longlong param_1)

{
  char in_AL;
  longlong unaff_RDI;
  char in_CF;
  
  *(char *)(unaff_RDI + 1) = in_AL + in_CF;
  *(byte *)(param_1 + 0x6f0f66b1) = *(byte *)(param_1 + 0x6f0f66b1) & 0x44;
  FUN_1e5ddad3565();
  return;
}

