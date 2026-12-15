/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17d810
 * RVA: 0x57D810
 * Ghidra symbol: FUN_1e5dd17d810
 * Signature: undefined FUN_1e5dd17d810(void)
 */

void FUN_1e5dd17d810(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xb0) & 2) != 0) {
    *(uint *)(param_2 + 0xb0) = *(uint *)(param_2 + 0xb0) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

