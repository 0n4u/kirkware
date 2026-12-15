/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdc290
 * RVA: 0x3DC290
 * Ghidra symbol: FUN_1e5dcfdc290
 * Signature: undefined FUN_1e5dcfdc290(void)
 */

void FUN_1e5dcfdc290(undefined8 *param_1)

{
  HeapFree(*(HANDLE *)param_1[6],0,(LPVOID)param_1[2]);
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}

