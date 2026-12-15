/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1e8b0
 * RVA: 0x1E8B0
 * Ghidra symbol: FUN_1e5dcc1e8b0
 * Signature: undefined FUN_1e5dcc1e8b0(void)
 */

void FUN_1e5dcc1e8b0(longlong param_1,undefined8 *param_2)

{
  if (*(undefined8 **)(param_1 + 8) != *(undefined8 **)(param_1 + 0x10)) {
    **(undefined8 **)(param_1 + 8) = *param_2;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 8;
    return;
  }
  FUN_1e5dcc20bc0();
  return;
}

