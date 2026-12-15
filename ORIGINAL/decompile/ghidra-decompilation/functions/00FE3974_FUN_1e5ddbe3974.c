/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe3974
 * RVA: 0xFE3974
 * Ghidra symbol: FUN_1e5ddbe3974
 * Signature: undefined FUN_1e5ddbe3974(void)
 */

void FUN_1e5ddbe3974(longlong param_1)

{
  char in_AL;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  longlong unaff_retaddr;
  
  *(char *)(param_1 + 0x54) = *(char *)(param_1 + 0x54) + in_AL;
  *(undefined8 *)(unaff_retaddr + -8) = 0x67eb8bcb;
  *(undefined8 *)(unaff_retaddr + -0x10) = unaff_RDI;
  *(undefined8 *)(unaff_retaddr + -8) = *(undefined8 *)(unaff_retaddr + -0x10);
  *(undefined8 *)(unaff_retaddr + -0x10) = 0x7defdaf6;
  *(undefined8 *)(unaff_retaddr + -0x10) = unaff_RBX;
  *(undefined8 *)(unaff_retaddr + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

