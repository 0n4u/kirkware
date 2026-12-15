/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdefa70
 * RVA: 0x1EFA70
 * Ghidra symbol: FUN_1e5dcdefa70
 * Signature: undefined FUN_1e5dcdefa70(void)
 */

float FUN_1e5dcdefa70(float param_1,float param_2,float param_3)

{
  if (param_1 < param_2) {
    return param_2;
  }
  if (param_1 <= param_3) {
    param_3 = param_1;
  }
  return param_3;
}

