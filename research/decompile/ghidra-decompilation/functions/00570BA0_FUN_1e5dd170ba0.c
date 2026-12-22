/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170ba0
 * RVA: 0x570BA0
 * Ghidra symbol: FUN_1e5dd170ba0
 * Signature: undefined FUN_1e5dd170ba0(void)
 */

void FUN_1e5dd170ba0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xa0) & 1) != 0) {
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xfffffffe;
    FUN_1e5dcc377e0(*(longlong *)(param_2 + 0x90) + 0xb0);
  }
  return;
}

