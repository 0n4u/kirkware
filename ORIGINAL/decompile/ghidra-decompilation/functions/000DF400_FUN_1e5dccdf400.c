/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdf400
 * RVA: 0xDF400
 * Ghidra symbol: FUN_1e5dccdf400
 * Signature: undefined FUN_1e5dccdf400(void)
 */

undefined2 * FUN_1e5dccdf400(undefined2 *param_1)

{
  *param_1 = 0x66;
  *(undefined4 *)(param_1 + 4) = 0x636f7250;
  *(undefined4 *)(param_1 + 6) = 0x69737365;
  *(undefined4 *)(param_1 + 8) = 0x676e;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 10;
  *(undefined8 *)(param_1 + 0x10) = 0xf;
  return param_1;
}

