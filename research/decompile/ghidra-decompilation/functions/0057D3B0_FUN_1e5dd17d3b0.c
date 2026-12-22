/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17d3b0
 * RVA: 0x57D3B0
 * Ghidra symbol: FUN_1e5dd17d3b0
 * Signature: undefined FUN_1e5dd17d3b0(void)
 */

void FUN_1e5dd17d3b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_1e5dce27fc0(*(undefined8 *)(param_2 + 0x78));
  }
  return;
}

