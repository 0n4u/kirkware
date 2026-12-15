/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd189160
 * RVA: 0x589160
 * Ghidra symbol: FUN_1e5dd189160
 * Signature: undefined FUN_1e5dd189160(void)
 */

void FUN_1e5dd189160(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_1e5dcc7c950(param_2 + 0x48);
  }
  return;
}

