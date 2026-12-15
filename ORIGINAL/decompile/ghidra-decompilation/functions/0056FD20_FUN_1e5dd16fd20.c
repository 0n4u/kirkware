/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16fd20
 * RVA: 0x56FD20
 * Ghidra symbol: FUN_1e5dd16fd20
 * Signature: undefined FUN_1e5dd16fd20(void)
 */

void FUN_1e5dd16fd20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 1) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffe;
    FUN_1e5dcc0e9c0(*(undefined8 *)(param_2 + 0x50));
  }
  return;
}

