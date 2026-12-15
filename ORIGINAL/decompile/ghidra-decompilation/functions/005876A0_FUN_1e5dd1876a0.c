/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1876a0
 * RVA: 0x5876A0
 * Ghidra symbol: FUN_1e5dd1876a0
 * Signature: undefined FUN_1e5dd1876a0(void)
 */

void FUN_1e5dd1876a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    FUN_1e5dcc377e0(param_2 + 0x110);
  }
  return;
}

