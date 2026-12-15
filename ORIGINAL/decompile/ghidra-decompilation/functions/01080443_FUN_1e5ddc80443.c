/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc80443
 * RVA: 0x1080443
 * Ghidra symbol: FUN_1e5ddc80443
 * Signature: undefined FUN_1e5ddc80443(void)
 */

void FUN_1e5ddc80443(void)

{
  undefined8 in_R11;
  undefined8 unaff_R15;
  longlong unaff_retaddr;
  
  *(undefined8 *)(unaff_retaddr + -0x10) = unaff_R15;
  *(undefined8 *)(unaff_retaddr + -8) = *(undefined8 *)(unaff_retaddr + -0x10);
  *(undefined8 *)(unaff_retaddr + -0x10) = in_R11;
  *(undefined8 *)(unaff_retaddr + -0x10) = unaff_R15;
  *(undefined8 *)(unaff_retaddr + -8) = 0x339866;
  thunk_FUN_1e5dd999586();
  return;
}

