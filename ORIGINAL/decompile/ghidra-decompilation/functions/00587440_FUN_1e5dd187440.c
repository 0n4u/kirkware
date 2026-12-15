/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd187440
 * RVA: 0x587440
 * Ghidra symbol: FUN_1e5dd187440
 * Signature: undefined FUN_1e5dd187440(void)
 */

void FUN_1e5dd187440(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 0x40) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xffffffbf;
    thunk_FUN_1e5dcc877e0(*(undefined8 *)(param_2 + 0x58));
  }
  return;
}

