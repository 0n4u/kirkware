/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93dd43
 * RVA: 0xD3DD43
 * Ghidra symbol: FUN_1e5dd93dd43
 * Signature: undefined FUN_1e5dd93dd43(void)
 */

void FUN_1e5dd93dd43(void)

{
  undefined8 in_R10;
  longlong unaff_retaddr;
  
  *(undefined8 *)(unaff_retaddr + -8) = in_R10;
  *(longlong *)(unaff_retaddr + -0x10) = unaff_retaddr + -8;
  LOCK();
  *(longlong *)(unaff_retaddr + -8) = *(longlong *)(unaff_retaddr + -0x10) + 0x10;
  UNLOCK();
  FUN_1e5dd93d3ff();
  return;
}

