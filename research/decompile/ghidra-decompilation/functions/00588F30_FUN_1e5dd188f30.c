/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd188f30
 * RVA: 0x588F30
 * Ghidra symbol: FUN_1e5dd188f30
 * Signature: undefined FUN_1e5dd188f30(void)
 */

void FUN_1e5dd188f30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_1e5dcc203d0(*(undefined8 *)(param_2 + 0x50));
  }
  return;
}

