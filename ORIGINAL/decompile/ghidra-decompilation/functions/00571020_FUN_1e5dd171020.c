/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd171020
 * RVA: 0x571020
 * Ghidra symbol: FUN_1e5dd171020
 * Signature: undefined FUN_1e5dd171020(void)
 */

void FUN_1e5dd171020(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x420) & 1) != 0) {
    *(uint *)(param_2 + 0x420) = *(uint *)(param_2 + 0x420) & 0xfffffffe;
    thunk_FUN_1e5dcc2a450(param_2 + 0xa0);
  }
  return;
}

