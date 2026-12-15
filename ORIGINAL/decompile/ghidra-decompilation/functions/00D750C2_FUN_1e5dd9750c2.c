/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9750c2
 * RVA: 0xD750C2
 * Ghidra symbol: FUN_1e5dd9750c2
 * Signature: undefined FUN_1e5dd9750c2(void)
 */

void FUN_1e5dd9750c2(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined8 unaff_RBP;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  uVar1 = *(undefined4 *)(param_1 + 0x5d3b8cc3);
  *(undefined8 *)(param_3 + -8) = unaff_R15;
  *(undefined8 *)(param_3 + -0x10) = unaff_RBP;
  *(longlong *)(param_3 + -0x10) = *(longlong *)(param_3 + -0x10) + -0x117e1a15;
  FUN_1e5dd974c7f((undefined4 *)(param_1 + 0x5d3b8cc3),param_2,unaff_retaddr,uVar1);
  return;
}

