/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd187c6f
 * RVA: 0x587C6F
 * Ghidra symbol: FUN_1e5dd187c6f
 * Signature: undefined FUN_1e5dd187c6f(void)
 */

void FUN_1e5dd187c6f(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_1e5dd0a1c04(param_2 + 0x30);
  }
  return;
}

