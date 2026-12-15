/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd179e20
 * RVA: 0x579E20
 * Ghidra symbol: FUN_1e5dd179e20
 * Signature: undefined FUN_1e5dd179e20(void)
 */

void FUN_1e5dd179e20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x790) & 1) != 0) {
    *(uint *)(param_2 + 0x790) = *(uint *)(param_2 + 0x790) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x4a0);
  }
  return;
}

