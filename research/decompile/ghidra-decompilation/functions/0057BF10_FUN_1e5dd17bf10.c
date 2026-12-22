/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17bf10
 * RVA: 0x57BF10
 * Ghidra symbol: FUN_1e5dd17bf10
 * Signature: undefined FUN_1e5dd17bf10(void)
 */

void FUN_1e5dd17bf10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x80) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xffffff7f;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

