/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04d400
 * RVA: 0x44D400
 * Ghidra symbol: FUN_1e5dd04d400
 * Signature: undefined FUN_1e5dd04d400(void)
 */

void FUN_1e5dd04d400(longlong param_1,undefined8 param_2)

{
  *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) | 0x100000;
  *(undefined8 *)(param_1 + 0x148) = param_2;
  return;
}

