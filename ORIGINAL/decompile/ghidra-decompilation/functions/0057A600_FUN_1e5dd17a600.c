/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a600
 * RVA: 0x57A600
 * Ghidra symbol: FUN_1e5dd17a600
 * Signature: undefined FUN_1e5dd17a600(void)
 */

void FUN_1e5dd17a600(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x200) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffdff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xb0);
  }
  return;
}

