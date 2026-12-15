/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd174890
 * RVA: 0x574890
 * Ghidra symbol: FUN_1e5dd174890
 * Signature: undefined FUN_1e5dd174890(void)
 */

void FUN_1e5dd174890(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_1e5dcd01680(*(undefined8 *)(param_2 + 0xe8));
  }
  return;
}

