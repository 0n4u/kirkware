/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd178ef0
 * RVA: 0x578EF0
 * Ghidra symbol: FUN_1e5dd178ef0
 * Signature: undefined FUN_1e5dd178ef0(void)
 */

void FUN_1e5dd178ef0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x40);
  }
  return;
}

