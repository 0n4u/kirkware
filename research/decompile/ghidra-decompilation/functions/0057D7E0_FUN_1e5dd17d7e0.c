/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17d7e0
 * RVA: 0x57D7E0
 * Ghidra symbol: FUN_1e5dd17d7e0
 * Signature: undefined FUN_1e5dd17d7e0(void)
 */

void FUN_1e5dd17d7e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xb0) & 1) != 0) {
    *(uint *)(param_2 + 0xb0) = *(uint *)(param_2 + 0xb0) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

