/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9ef18
 * RVA: 0xE9EF18
 * Ghidra symbol: FUN_1e5dda9ef18
 * Signature: undefined FUN_1e5dda9ef18(void)
 */

void FUN_1e5dda9ef18(longlong param_1)

{
  int *piVar1;
  longlong unaff_RBP;
  
  piVar1 = (int *)(param_1 + -0x25 + unaff_RBP);
  *piVar1 = *piVar1 + -1;
  thunk_FUN_1e5dd9ab586();
  return;
}

