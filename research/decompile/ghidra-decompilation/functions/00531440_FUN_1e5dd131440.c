/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd131440
 * RVA: 0x531440
 * Ghidra symbol: FUN_1e5dd131440
 * Signature: undefined FUN_1e5dd131440(void)
 */

undefined8 FUN_1e5dd131440(longlong param_1,undefined4 *param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x34) = *param_2;
  *(undefined4 *)(param_1 + 0x38) = param_2[1];
  *(undefined4 *)(param_1 + 0x3c) = param_2[2];
  FUN_1e5dd1016b0(param_1 + 0x40,0x40);
  *(undefined8 *)(param_1 + 0x80) = 0x40;
  return 0;
}

