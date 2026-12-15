/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2c980
 * RVA: 0x22C980
 * Ghidra symbol: FUN_1e5dce2c980
 * Signature: undefined FUN_1e5dce2c980(void)
 */

undefined8 * FUN_1e5dce2c980(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0x5c) = 1;
  *param_1 = "NodeEditor.json";
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((longlong)param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0xd) = 0x3fa66666;
  return param_1;
}

