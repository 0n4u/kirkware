/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb42f9c
 * RVA: 0xF42F9C
 * Ghidra symbol: FUN_1e5ddb42f9c
 * Signature: undefined FUN_1e5ddb42f9c(void)
 */

void FUN_1e5ddb42f9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7d);
  (*pcVar1)();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

