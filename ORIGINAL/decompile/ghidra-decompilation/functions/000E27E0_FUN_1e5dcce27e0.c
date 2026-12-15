/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce27e0
 * RVA: 0xE27E0
 * Ghidra symbol: FUN_1e5dcce27e0
 * Signature: undefined FUN_1e5dcce27e0(void)
 */

undefined8 * FUN_1e5dcce27e0(undefined8 *param_1)

{
  FUN_1e5dccdd950();
  *(undefined4 *)(param_1 + 4) = 0x10001;
  *param_1 = &PTR_FUN_1e5dd267148;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  param_1[8] = &DAT_1e5dd268a58;
  *(undefined4 *)(param_1 + 7) = 1;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return param_1;
}

