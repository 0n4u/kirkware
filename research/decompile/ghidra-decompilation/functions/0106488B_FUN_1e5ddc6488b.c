/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6488b
 * RVA: 0x106488B
 * Ghidra symbol: FUN_1e5ddc6488b
 * Signature: undefined FUN_1e5ddc6488b(void)
 */

void FUN_1e5ddc6488b(char param_1)

{
  code *pcVar1;
  longlong unaff_RBP;
  
  pcVar1 = (code *)swi(1);
  (*pcVar1)(param_1 + *(char *)(unaff_RBP + -0x1d));
  return;
}

