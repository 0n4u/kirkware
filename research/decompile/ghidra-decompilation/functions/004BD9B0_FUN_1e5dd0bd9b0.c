/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bd9b0
 * RVA: 0x4BD9B0
 * Ghidra symbol: FUN_1e5dd0bd9b0
 * Signature: undefined FUN_1e5dd0bd9b0(void)
 */

void FUN_1e5dd0bd9b0(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    thunk_FUN_1e5dd0e06e0(*param_1);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}

