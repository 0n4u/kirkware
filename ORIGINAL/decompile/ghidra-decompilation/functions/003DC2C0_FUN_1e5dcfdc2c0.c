/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdc2c0
 * RVA: 0x3DC2C0
 * Ghidra symbol: FUN_1e5dcfdc2c0
 * Signature: undefined FUN_1e5dcfdc2c0(void)
 */

void FUN_1e5dcfdc2c0(undefined8 *param_1)

{
  UnmapViewOfFile((LPCVOID)param_1[2]);
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}

