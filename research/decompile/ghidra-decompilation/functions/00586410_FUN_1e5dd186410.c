/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186410
 * RVA: 0x586410
 * Ghidra symbol: FUN_1e5dd186410
 * Signature: undefined FUN_1e5dd186410(void)
 */

void FUN_1e5dd186410(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x570) & 1) != 0) {
    *(uint *)(param_2 + 0x570) = *(uint *)(param_2 + 0x570) & 0xfffffffe;
    thunk_FUN_1e5dcc877e0(param_2 + 0x70);
  }
  return;
}

