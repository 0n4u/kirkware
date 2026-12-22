/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd171930
 * RVA: 0x571930
 * Ghidra symbol: FUN_1e5dd171930
 * Signature: undefined FUN_1e5dd171930(void)
 */

void FUN_1e5dd171930(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_1e5dccce3e0(*(undefined8 *)(param_2 + 0x78));
  }
  return;
}

