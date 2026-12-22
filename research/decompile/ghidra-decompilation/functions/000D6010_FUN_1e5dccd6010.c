/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6010
 * RVA: 0xD6010
 * Ghidra symbol: FUN_1e5dccd6010
 * Signature: undefined FUN_1e5dccd6010(void)
 */

void FUN_1e5dccd6010(void)

{
  code *pcVar1;
  
  FUN_1e5dd0a2540();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

