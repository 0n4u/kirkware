/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd179fd0
 * RVA: 0x579FD0
 * Ghidra symbol: FUN_1e5dd179fd0
 * Signature: undefined FUN_1e5dd179fd0(void)
 */

void FUN_1e5dd179fd0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x950) & 1) != 0) {
    *(uint *)(param_2 + 0x950) = *(uint *)(param_2 + 0x950) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x210);
  }
  return;
}

