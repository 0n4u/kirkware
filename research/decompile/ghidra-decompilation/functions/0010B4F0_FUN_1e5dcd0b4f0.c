/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0b4f0
 * RVA: 0x10B4F0
 * Ghidra symbol: FUN_1e5dcd0b4f0
 * Signature: undefined FUN_1e5dcd0b4f0(void)
 */

void FUN_1e5dcd0b4f0(void)

{
  code *pcVar1;
  
  FUN_1e5dcd0ea30();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

