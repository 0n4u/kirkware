/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8911f
 * RVA: 0x108911F
 * Ghidra symbol: FUN_1e5ddc8911f
 * Signature: undefined FUN_1e5ddc8911f(void)
 */

void FUN_1e5ddc8911f(void)

{
  byte in_AL;
  undefined7 in_register_00000001;
  undefined8 *unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  
  *(byte *)CONCAT71(in_register_00000001,in_AL) =
       *(byte *)CONCAT71(in_register_00000001,in_AL) | in_AL;
  *(byte *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  LOCK();
  UNLOCK();
  *unaff_RBX = unaff_RDI;
  unaff_RBX[-1] = unaff_RDI;
  unaff_RBX[-1] = unaff_RSI;
  unaff_RBX[-2] = unaff_RBP;
  unaff_RBX[-3] = in_R10;
  *unaff_RBX = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

