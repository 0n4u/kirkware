/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd188690
 * RVA: 0x588690
 * Ghidra symbol: FUN_1e5dd188690
 * Signature: undefined FUN_1e5dd188690(void)
 */

void FUN_1e5dd188690(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_1e5dcc377e0(param_2 + 200);
  }
  return;
}

