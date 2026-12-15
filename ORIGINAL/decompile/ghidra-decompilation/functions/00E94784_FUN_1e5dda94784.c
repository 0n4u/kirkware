/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda94784
 * RVA: 0xE94784
 * Ghidra symbol: FUN_1e5dda94784
 * Signature: undefined FUN_1e5dda94784(void)
 */

void FUN_1e5dda94784(void)

{
  code *pcVar1;
  longlong unaff_RDI;
  char unaff_R12B;
  
  *(char *)(unaff_RDI + 0x14) = *(char *)(unaff_RDI + 0x14) + unaff_R12B;
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

