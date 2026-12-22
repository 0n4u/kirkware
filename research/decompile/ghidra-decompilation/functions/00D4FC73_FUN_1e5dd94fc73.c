/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd94fc73
 * RVA: 0xD4FC73
 * Ghidra symbol: FUN_1e5dd94fc73
 * Signature: undefined FUN_1e5dd94fc73(void)
 */

void FUN_1e5dd94fc73(void)

{
  longlong in_R10;
  undefined2 unaff_R13W;
  longlong unaff_retaddr;
  
  *(undefined2 *)(unaff_retaddr + -2) = *(undefined2 *)(in_R10 + -0x7adba0b1);
  *(undefined2 *)(unaff_retaddr + -4) = unaff_R13W;
  *(short *)(unaff_retaddr + -2) = *(short *)(unaff_retaddr + -2) + 0x7f8c;
  *(undefined2 *)(unaff_retaddr + -4) = *(undefined2 *)(unaff_retaddr + -2);
  FUN_1e5dd94f964();
  return;
}

