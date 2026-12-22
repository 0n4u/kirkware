/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170aa0
 * RVA: 0x570AA0
 * Ghidra symbol: FUN_1e5dd170aa0
 * Signature: undefined FUN_1e5dd170aa0(void)
 */

void FUN_1e5dd170aa0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    FUN_1e5dcc377e0(*(longlong *)(param_2 + 0x40) + 0x98);
  }
  return;
}

