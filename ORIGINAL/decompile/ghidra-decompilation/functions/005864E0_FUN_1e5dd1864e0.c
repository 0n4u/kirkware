/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1864e0
 * RVA: 0x5864E0
 * Ghidra symbol: FUN_1e5dd1864e0
 * Signature: undefined FUN_1e5dd1864e0(void)
 */

void FUN_1e5dd1864e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x570) & 4) != 0) {
    *(uint *)(param_2 + 0x570) = *(uint *)(param_2 + 0x570) & 0xfffffffb;
    FUN_1e5dcc377e0(param_2 + 0x300);
  }
  return;
}

