/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170e20
 * RVA: 0x570E20
 * Ghidra symbol: FUN_1e5dd170e20
 * Signature: undefined FUN_1e5dd170e20(void)
 */

void FUN_1e5dd170e20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x178) & 1) != 0) {
    *(uint *)(param_2 + 0x178) = *(uint *)(param_2 + 0x178) & 0xfffffffe;
    thunk_FUN_1e5dcc2a450(*(undefined8 *)(param_2 + 0x170));
  }
  return;
}

