/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd179ef0
 * RVA: 0x579EF0
 * Ghidra symbol: FUN_1e5dd179ef0
 * Signature: undefined FUN_1e5dd179ef0(void)
 */

void FUN_1e5dd179ef0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x308) & 1) != 0) {
    *(uint *)(param_2 + 0x308) = *(uint *)(param_2 + 0x308) & 0xfffffffe;
    thunk_FUN_1e5dcc3df40(*(undefined8 *)(param_2 + 0x300));
  }
  return;
}

