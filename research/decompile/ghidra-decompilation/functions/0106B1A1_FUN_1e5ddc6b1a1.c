/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6b1a1
 * RVA: 0x106B1A1
 * Ghidra symbol: FUN_1e5ddc6b1a1
 * Signature: undefined FUN_1e5ddc6b1a1(void)
 */

void FUN_1e5ddc6b1a1(int param_1)

{
  code *pcVar1;
  longlong unaff_RBX;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)(param_1 - *(int *)(unaff_RBX + 0x2d6f77d));
  return;
}

