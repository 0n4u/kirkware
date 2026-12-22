/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170a00
 * RVA: 0x570A00
 * Ghidra symbol: FUN_1e5dd170a00
 * Signature: undefined FUN_1e5dd170a00(void)
 */

void FUN_1e5dd170a00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x98) & 1) != 0) {
    *(uint *)(param_2 + 0x98) = *(uint *)(param_2 + 0x98) & 0xfffffffe;
    FUN_1e5dcc377e0(*(longlong *)(param_2 + 0x80) + 0xa8);
  }
  return;
}

