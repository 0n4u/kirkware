/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf79f60
 * RVA: 0x379F60
 * Ghidra symbol: FUN_1e5dcf79f60
 * Signature: undefined FUN_1e5dcf79f60(void)
 */

void FUN_1e5dcf79f60(longlong *param_1)

{
  if (param_1[4] != 0) {
    if (*param_1 != 0) {
      (**(code **)(param_1[6] + 0x10))();
    }
    *param_1 = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    return;
  }
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}

