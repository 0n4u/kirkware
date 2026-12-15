/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd164840
 * RVA: 0x564840
 * Ghidra symbol: FUN_1e5dd164840
 * Signature: undefined FUN_1e5dd164840(void)
 */

bool FUN_1e5dd164840(short *param_1)

{
  if ((*param_1 == 0x5a4d) &&
     (*(int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1) == 0x4550)) {
    return (short)((int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1))[6] == 0x20b;
  }
  return false;
}

