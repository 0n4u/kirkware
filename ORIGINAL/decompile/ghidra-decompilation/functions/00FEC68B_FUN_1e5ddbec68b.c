/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbec68b
 * RVA: 0xFEC68B
 * Ghidra symbol: FUN_1e5ddbec68b
 * Signature: undefined FUN_1e5ddbec68b(void)
 */

void FUN_1e5ddbec68b(void)

{
  code *pcVar1;
  char unaff_BL;
  undefined7 unaff_00000019;
  undefined1 in_R9B;
  
  *(undefined1 *)(CONCAT71(unaff_00000019,unaff_BL + DAT_1e56a2084b4) + 0x600e87db) = in_R9B;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

