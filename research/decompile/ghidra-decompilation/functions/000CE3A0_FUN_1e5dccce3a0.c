/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccce3a0
 * RVA: 0xCE3A0
 * Ghidra symbol: FUN_1e5dccce3a0
 * Signature: undefined FUN_1e5dccce3a0(void)
 */

void FUN_1e5dccce3a0(longlong param_1,undefined8 param_2)

{
  if (*(longlong *)(param_1 + 8) != *(longlong *)(param_1 + 0x10)) {
    FUN_1e5dccd4e20();
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x110;
    return;
  }
  FUN_1e5dccd3140(param_1,*(longlong *)(param_1 + 8),param_2);
  return;
}

