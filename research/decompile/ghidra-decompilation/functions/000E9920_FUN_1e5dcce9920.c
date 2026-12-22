/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce9920
 * RVA: 0xE9920
 * Ghidra symbol: FUN_1e5dcce9920
 * Signature: undefined FUN_1e5dcce9920(void)
 */

longlong FUN_1e5dcce9920(longlong param_1,longlong param_2)

{
  FUN_1e5dcce9980(param_1,param_2);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  return param_1;
}

