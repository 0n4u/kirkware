/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c66fc
 * RVA: 0xBC66FC
 * Ghidra symbol: FUN_1e5dd7c66fc
 * Signature: undefined FUN_1e5dd7c66fc(void)
 */

void FUN_1e5dd7c66fc(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  longlong in_RAX;
  undefined8 in_R11;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(in_RAX + -8) = *(undefined8 *)(param_2 + 0x122);
  *(undefined8 *)(in_RAX + -0x10) = in_R11;
  *(undefined8 *)(in_RAX + -0x18) = param_3;
  FUN_1e5dd7c64a4(param_1,(undefined8 *)(param_2 + 0x122),0x3aff9ba1);
  return;
}

