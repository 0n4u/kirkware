/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170be0
 * RVA: 0x570BE0
 * Ghidra symbol: FUN_1e5dd170be0
 * Signature: undefined FUN_1e5dd170be0(void)
 */

void FUN_1e5dd170be0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_1e5dcc877e0(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}

