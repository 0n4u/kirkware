/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee8f50
 * RVA: 0x2E8F50
 * Ghidra symbol: FUN_1e5dcee8f50
 * Signature: undefined FUN_1e5dcee8f50(void)
 */

longlong FUN_1e5dcee8f50(longlong param_1,longlong param_2)

{
  FUN_1e5dcc1eb30();
  FUN_1e5dcc1eb30(param_1 + 0x20,param_2 + 0x20);
  FUN_1e5dcc1eb30(param_1 + 0x40,param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  return param_1;
}

