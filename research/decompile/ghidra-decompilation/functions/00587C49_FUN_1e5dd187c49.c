/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd187c49
 * RVA: 0x587C49
 * Ghidra symbol: FUN_1e5dd187c49
 * Signature: undefined FUN_1e5dd187c49(void)
 */

void FUN_1e5dd187c49(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_1e5dd0a1c04(param_2 + 0x30);
  }
  return;
}

