/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc896d0
 * RVA: 0x10896D0
 * Ghidra symbol: FUN_1e5ddc896d0
 * Signature: undefined FUN_1e5ddc896d0(void)
 */

void FUN_1e5ddc896d0(void)

{
  byte in_AL;
  undefined7 in_register_00000001;
  longlong unaff_RBP;
  undefined8 unaff_RDI;
  undefined8 unaff_R12;
  
  *(byte *)CONCAT71(in_register_00000001,in_AL) =
       *(byte *)CONCAT71(in_register_00000001,in_AL) | in_AL;
  *(byte *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  *(undefined8 *)(unaff_RBP + -8) = unaff_R12;
  *(undefined8 *)(unaff_RBP + -0x10) = unaff_R12;
  *(longlong *)(unaff_RBP + -0x10) = *(longlong *)(unaff_RBP + -0x10) + 0x7f5de889;
  *(undefined8 *)(unaff_RBP + -0x10) = unaff_RDI;
  *(undefined8 *)(unaff_RBP + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

