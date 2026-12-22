/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbbf401
 * RVA: 0xFBF401
 * Ghidra symbol: FUN_1e5ddbbf401
 * Signature: undefined FUN_1e5ddbbf401(void)
 */

void FUN_1e5ddbbf401(undefined8 param_1,longlong param_2)

{
  undefined4 unaff_EBX;
  undefined4 *unaff_RDI;
  
  *unaff_RDI = unaff_EBX;
  *(uint *)(param_2 + -0x42) = *(uint *)(param_2 + -0x42) ^ (uint)param_2;
  FUN_1e5ddbbf3ed();
  return;
}

