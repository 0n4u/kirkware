/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd177430
 * RVA: 0x577430
 * Ghidra symbol: FUN_1e5dd177430
 * Signature: undefined FUN_1e5dd177430(void)
 */

void FUN_1e5dd177430(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1c8) & 1) != 0) {
    *(uint *)(param_2 + 0x1c8) = *(uint *)(param_2 + 0x1c8) & 0xfffffffe;
    FUN_1e5dcd2bfc0(*(undefined8 *)(param_2 + 0x1c0));
  }
  return;
}

