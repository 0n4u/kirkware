/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd805479
 * RVA: 0xC05479
 * Ghidra symbol: FUN_1e5dd805479
 * Signature: undefined FUN_1e5dd805479(void)
 */

void FUN_1e5dd805479(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 unaff_RBP;
  longlong unaff_retaddr;
  
  *(undefined8 *)(unaff_retaddr + -8) = 0x7e7f5925;
  *(undefined8 *)(unaff_retaddr + -8) = unaff_RBP;
  *(longlong *)(unaff_retaddr + -0x10) = unaff_retaddr + -8;
  LOCK();
  *(undefined8 *)(unaff_retaddr + -8) = *(undefined8 *)(unaff_retaddr + -0x10);
  UNLOCK();
  puVar1 = *(undefined8 **)(unaff_retaddr + -8);
  *puVar1 = param_1;
  puVar1[-1] = puVar1 + -1;
  FUN_1e5dd8051f3();
  return;
}

