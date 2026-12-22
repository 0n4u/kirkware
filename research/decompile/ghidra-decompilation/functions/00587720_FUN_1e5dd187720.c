/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd187720
 * RVA: 0x587720
 * Ghidra symbol: FUN_1e5dd187720
 * Signature: undefined FUN_1e5dd187720(void)
 */

void FUN_1e5dd187720(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_1e5dcc377e0(param_2 + 200);
  }
  return;
}

