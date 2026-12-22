/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccde920
 * RVA: 0xDE920
 * Ghidra symbol: FUN_1e5dccde920
 * Signature: undefined FUN_1e5dccde920(void)
 */

undefined2 * FUN_1e5dccde920(undefined2 *param_1)

{
  *param_1 = 400;
  *(undefined4 *)(param_1 + 4) = 0x20646142;
  *(undefined4 *)(param_1 + 6) = 0x75716552;
  *(undefined4 *)(param_1 + 8) = 0x747365;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0xb;
  *(undefined8 *)(param_1 + 0x10) = 0xf;
  return param_1;
}

