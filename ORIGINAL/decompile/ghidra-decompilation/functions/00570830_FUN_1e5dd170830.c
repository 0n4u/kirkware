/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170830
 * RVA: 0x570830
 * Ghidra symbol: FUN_1e5dd170830
 * Signature: undefined FUN_1e5dd170830(void)
 */

void FUN_1e5dd170830(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x188) & 8) != 0) {
    *(uint *)(param_2 + 0x188) = *(uint *)(param_2 + 0x188) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x40);
  }
  return;
}

