/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1709a0
 * RVA: 0x5709A0
 * Ghidra symbol: FUN_1e5dd1709a0
 * Signature: undefined FUN_1e5dd1709a0(void)
 */

void FUN_1e5dd1709a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xa8) & 1) != 0) {
    *(uint *)(param_2 + 0xa8) = *(uint *)(param_2 + 0xa8) & 0xfffffffe;
    FUN_1e5dcc377e0(*(longlong *)(param_2 + 0x90) + 0xb0);
  }
  return;
}

