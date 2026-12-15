/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd00d10
 * RVA: 0x100D10
 * Ghidra symbol: FUN_1e5dcd00d10
 * Signature: undefined FUN_1e5dcd00d10(void)
 */

undefined8 * FUN_1e5dcd00d10(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *param_3;
  return param_1;
}

