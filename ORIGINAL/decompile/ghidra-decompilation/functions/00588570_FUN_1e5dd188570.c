/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd188570
 * RVA: 0x588570
 * Ghidra symbol: FUN_1e5dd188570
 * Signature: undefined FUN_1e5dd188570(void)
 */

void FUN_1e5dd188570(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 1) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffe;
    FUN_1e5dd0a7ca0(*(undefined8 *)(param_2 + 0xf0));
  }
  return;
}

