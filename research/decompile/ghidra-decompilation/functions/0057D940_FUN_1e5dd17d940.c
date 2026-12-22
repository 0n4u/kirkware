/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17d940
 * RVA: 0x57D940
 * Ghidra symbol: FUN_1e5dd17d940
 * Signature: undefined FUN_1e5dd17d940(void)
 */

void FUN_1e5dd17d940(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1f0) & 8) != 0) {
    *(uint *)(param_2 + 0x1f0) = *(uint *)(param_2 + 0x1f0) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x90);
  }
  return;
}

