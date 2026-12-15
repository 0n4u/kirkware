/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170000
 * RVA: 0x570000
 * Ghidra symbol: FUN_1e5dd170000
 * Signature: undefined FUN_1e5dd170000(void)
 */

void FUN_1e5dd170000(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    FUN_1e5dcc377e0(*(longlong *)(param_2 + 0x30) + 0x20);
  }
  return;
}

