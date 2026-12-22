/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccde130
 * RVA: 0xDE130
 * Ghidra symbol: FUN_1e5dccde130
 * Signature: undefined FUN_1e5dccde130(void)
 */

undefined8 * FUN_1e5dccde130(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x40);
  *param_2 = *(undefined8 *)(param_1 + 0x38);
  param_2[1] = uVar1;
  return param_2;
}

