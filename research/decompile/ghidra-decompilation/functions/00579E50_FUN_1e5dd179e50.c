/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd179e50
 * RVA: 0x579E50
 * Ghidra symbol: FUN_1e5dd179e50
 * Signature: undefined FUN_1e5dd179e50(void)
 */

void FUN_1e5dd179e50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x790) & 4) != 0) {
    *(uint *)(param_2 + 0x790) = *(uint *)(param_2 + 0x790) & 0xfffffffb;
    FUN_1e5dcc377e0(param_2 + 0x2a0);
  }
  return;
}

