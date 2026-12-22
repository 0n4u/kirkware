/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bbcd0
 * RVA: 0x4BBCD0
 * Ghidra symbol: FUN_1e5dd0bbcd0
 * Signature: undefined FUN_1e5dd0bbcd0(void)
 */

void FUN_1e5dd0bbcd0(undefined8 *param_1)

{
  if (*(char *)(param_1 + 2) != '\0') {
    (**(code **)param_1[1])(*param_1);
  }
  return;
}

