/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd179d20
 * RVA: 0x579D20
 * Ghidra symbol: FUN_1e5dd179d20
 * Signature: undefined FUN_1e5dd179d20(void)
 */

void FUN_1e5dd179d20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_1e5dcc877e0(param_2 + 0x38);
  }
  return;
}

