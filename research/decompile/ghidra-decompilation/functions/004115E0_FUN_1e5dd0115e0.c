/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0115e0
 * RVA: 0x4115E0
 * Ghidra symbol: FUN_1e5dd0115e0
 * Signature: undefined FUN_1e5dd0115e0(void)
 */

void FUN_1e5dd0115e0(longlong param_1)

{
  if ((*(longlong *)(param_1 + 0xf8) != 0) &&
     ((*(byte *)(*(longlong *)(param_1 + 0xf8) + 4) & 0x10) != 0)) {
    FUN_1e5dcff7980(param_1,4);
    return;
  }
  return;
}

