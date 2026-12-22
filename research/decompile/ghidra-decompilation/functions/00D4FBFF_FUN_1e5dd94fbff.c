/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd94fbff
 * RVA: 0xD4FBFF
 * Ghidra symbol: FUN_1e5dd94fbff
 * Signature: undefined FUN_1e5dd94fbff(void)
 */

void FUN_1e5dd94fbff(undefined8 param_1,longlong param_2)

{
  undefined8 unaff_retaddr;
  
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_2 + 0x10);
  FUN_1e5dd94fa4d(param_1,unaff_retaddr);
  return;
}

