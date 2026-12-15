/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce68950
 * RVA: 0x268950
 * Ghidra symbol: FUN_1e5dce68950
 * Signature: undefined FUN_1e5dce68950(void)
 */

void FUN_1e5dce68950(undefined8 *param_1)

{
  if (*(char *)(param_1 + 2) != '\0') {
    (**(code **)param_1[1])(*param_1);
  }
  return;
}

