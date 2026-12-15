/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd187c95
 * RVA: 0x587C95
 * Ghidra symbol: FUN_1e5dd187c95
 * Signature: undefined FUN_1e5dd187c95(void)
 */

void FUN_1e5dd187c95(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    FUN_1e5dd0a1c04(param_2 + 0x30);
  }
  return;
}

