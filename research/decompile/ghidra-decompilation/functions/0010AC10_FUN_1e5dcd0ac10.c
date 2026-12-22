/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0ac10
 * RVA: 0x10AC10
 * Ghidra symbol: FUN_1e5dcd0ac10
 * Signature: undefined FUN_1e5dcd0ac10(void)
 */

void FUN_1e5dcd0ac10(undefined8 *param_1)

{
  FUN_1e5dcd07e20(*param_1);
  if (*(char *)(param_1[1] + 0x28) == '\x01') {
    FUN_1e5dccd7560(*(undefined8 *)(*(longlong *)(param_1[1] + 8) + 0x10));
  }
  return;
}

