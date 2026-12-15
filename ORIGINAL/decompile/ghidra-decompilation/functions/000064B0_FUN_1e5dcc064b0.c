/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc064b0
 * RVA: 0x64B0
 * Ghidra symbol: FUN_1e5dcc064b0
 * Signature: undefined FUN_1e5dcc064b0(void)
 */

ulonglong * FUN_1e5dcc064b0(ulonglong *param_1,ulonglong *param_2)

{
  if (*param_1 < *param_2) {
    param_1 = param_2;
  }
  return param_1;
}

