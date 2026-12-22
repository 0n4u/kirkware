/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e990
 * RVA: 0x10E990
 * Ghidra symbol: FUN_1e5dcd0e990
 * Signature: undefined FUN_1e5dcd0e990(void)
 */

void FUN_1e5dcd0e990(void)

{
  code *pcVar1;
  
  FUN_1e5dcd0ac50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

