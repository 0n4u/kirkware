/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186bc0
 * RVA: 0x586BC0
 * Ghidra symbol: FUN_1e5dd186bc0
 * Signature: undefined FUN_1e5dd186bc0(void)
 */

void FUN_1e5dd186bc0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x8c0) & 1) != 0) {
    *(uint *)(param_2 + 0x8c0) = *(uint *)(param_2 + 0x8c0) & 0xfffffffe;
    FUN_1e5dcc43880(param_2 + 0xb0);
  }
  return;
}

