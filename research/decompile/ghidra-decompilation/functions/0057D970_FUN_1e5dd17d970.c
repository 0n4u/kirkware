/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17d970
 * RVA: 0x57D970
 * Ghidra symbol: FUN_1e5dd17d970
 * Signature: undefined FUN_1e5dd17d970(void)
 */

void FUN_1e5dd17d970(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1f0) & 0x10) != 0) {
    *(uint *)(param_2 + 0x1f0) = *(uint *)(param_2 + 0x1f0) & 0xffffffef;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x158);
  }
  return;
}

